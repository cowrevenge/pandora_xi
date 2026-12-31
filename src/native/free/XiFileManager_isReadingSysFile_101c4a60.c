/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_isReadingSysFile_101c4a60.h"
#include "XiFileImpl_isReadingSysFile_101c15f0.h"

uint32_t XiFileManager_isReadingSysFile(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
return XiFileImpl_isReadingSysFile(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(xi_ld32(self + (4))), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_edx);
    return 0u;
}
