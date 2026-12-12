/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

void CTkMoney_DrawMoneyStringRA(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9440u)(arg1, arg4, 1u, 0x80808080u, 1u);
    t2 = in_ecx;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9b50u)(arg2, arg3, t1, 0x80808080u, 1u, 0x3f800000u, 0x3f800000u);
    return;
}
