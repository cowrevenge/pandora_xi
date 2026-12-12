/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetSCItemNamePtrKansi_100b2550.h"

uint32_t GetSCItemNamePtrKansi(uint32_t arg1, uint32_t in_eax, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
        goto L_100b255d;
    }
    return (in_eax & 0xffffff00u) | 1u;
L_100b255d: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f9a20u)(arg1);
    return t1;
    return 0u;
}
