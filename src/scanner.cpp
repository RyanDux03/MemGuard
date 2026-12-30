#include <scanner.h>
#include <iostream>

HANDLE open(DWORD process_id){

    HANDLE process_handle = OpenProcess(PROCESS_QUERY_INFORMATION, false, process_id);

    //Check if process could be opened
    if(process_handle == NULL){
        std::cout << "Process couldn't be opened \n";
        return nullptr;
    }


    return process_handle;

}

std::vector<MemoryRegion> scanProcess(HANDLE process_handle){  //Scan the memory allocated by the process, Return a vector of all the memory regions 

    MEMORY_BASIC_INFORMATION mbi;
    char * base = NULL;
    std::vector<MemoryRegion> enumerated_memory;

    while(VirtualQueryEx(process_handle, base, &mbi, sizeof(mbi)) == sizeof(mbi)){
                std::cout << "Base: " << mbi.BaseAddress 
                  << " | Size: " << mbi.RegionSize 
                  << " | State: 0x" << std::hex << mbi.State << std::dec << "\n";

        // 3. Advance to the next contiguous memory region
        base += mbi.RegionSize;
    }

    }


}