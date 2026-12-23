/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101035f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_date_yyyymmdd_digit_101035f0.h"
#include "fn_10313683_10313683.h"

uint32_t format_date_yyyymmdd_digit(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t t1;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0u) goto L_10103615;
    return 0u;
L_10103615: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103647f0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    (fn_10313683(XI_CAST(unsigned char *, arg1), 0x103647f0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    xi_st32(XI_PTR(unsigned char *, t1) + (1080), (uint32_t)(0u));
    *out_edx = 0u;
    return (t1 & 0xffffff00u) | 1u;
    return 0u;
}
