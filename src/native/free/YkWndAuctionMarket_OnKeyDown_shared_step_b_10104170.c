/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"

uint32_t YkWndAuctionMarket_OnKeyDown_shared_step_b(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi)
{
uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) == 0u)
    {
        ecx = 0u;
        goto L_1010419f;
    }
    ecx = 0u;
    esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
L_10104185: ;
    if (arg2 == xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 8u))) goto L_101041ce;
    if ((uint16_t)(ecx + 1u) < (uint16_t)esi)
    {
        ecx = ecx + 1u;
        goto L_10104185;
    }
    ecx = ecx + 1u;
    if ((uint16_t)ecx >= 0x14u) goto L_101041ce;
L_1010419f: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 8u), (uint32_t)(arg2));
    t2 = (arg3 == 0xffffffffu) * 2u;
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 0xcu), (uint32_t)(t2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) + 1u)));
L_101041ce: ;
    return 0u;
    return 0u;
}
