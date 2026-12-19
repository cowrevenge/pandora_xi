/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_fileSystemUninit_101c4680.h"

uint32_t XiFileManager_fileSystemUninit(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(self + (4), (uint32_t)(0u));
    }
    return 1u;
    return 0u;
}
