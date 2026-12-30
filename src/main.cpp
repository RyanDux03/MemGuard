#include <windows.h>
#include <iostream>
#include <string>
#include <include/scanner.h>


int main(int argc, char * argv[]){

    if(argc < 2){
        std::cout << "Please enter PID \n";
        return -1;
    }

    DWORD process_id = std::stoi(argv[1]);


    HANDLE process_handle = OpenProcess(PROCESS_QUERY_INFORMATION, false, process_id);

    


    return 0;
}