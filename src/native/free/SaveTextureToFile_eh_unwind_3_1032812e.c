/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032812e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveTextureToFile_eh_unwind_3_1032812e.h"

uint32_t SaveTextureToFile_eh_unwind_3(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 40u))));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(param);
    /* pop ecx: ecx is scratch and not compared; ret leaves eax/edx from callee */
    return in_eax;
    return 0u;
}
