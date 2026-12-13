/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiExit_10015f50.h"
#include "XiFileManager_fileSystemUninit_101c4680.h"

void XiExit(uint32_t in_edx, uint32_t machine_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        XiFileManager_fileSystemUninit(XI_CAST(unsigned char *, ecx));
        t1 = machine_edx;
        if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
            edx = t1;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))))(ecx, 1u);
            XI_GLOBAL(uint32_t, 0x10662dccu) = (uint32_t)(0u);
;
        }
    }
    return;
}
