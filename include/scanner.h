#include <windows.h>
#include <vector>
#include <types.h>

HANDLE open(DWORD process_id);

std::vector<MemoryRegion> scanProcess(HANDLE process);

bool isSuspicious(const MemoryRegion& region);

