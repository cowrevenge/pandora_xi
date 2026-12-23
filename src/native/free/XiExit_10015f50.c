/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiExit_10015f50.h"
#include "XiFileManager_fileSystemUninit_101c4680.h"

void XiExit(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        XiFileManager_fileSystemUninit(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
        t1 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
            edx = t1;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(0u);
;
        }
    }
    return;
}
