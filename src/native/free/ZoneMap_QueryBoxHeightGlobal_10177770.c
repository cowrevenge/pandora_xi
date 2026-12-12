/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_QueryBoxHeightGlobal_10177770.h"

uint32_t ZoneMap_QueryBoxHeightGlobal(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10631f24u)) == 0u) goto L_10177794;
    ecx = (XI_GLOBAL(uint32_t, 0x10631f24u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101819b0u)(arg1, arg2, arg3, arg4);
    return t1;
L_10177794: ;
    return in_eax & 0xffffff00u;
    return 0u;
}
