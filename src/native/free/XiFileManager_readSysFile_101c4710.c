/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_readSysFile_101c4710.h"
#include "XiFileImpl_readSysFile_101befd0.h"

uint32_t XiFileManager_readSysFile(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
return XiFileImpl_readSysFile(XI_CAST(unsigned char *, xi_ld32(self + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), 0u, 0u, in_edx, 0u, &pnx_callee_edx);
    return 0u;
}
