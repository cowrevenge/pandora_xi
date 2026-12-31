/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_do_C_1023d5b0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t CIwVerUpMenu_do_C(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (20)) == 1u)
    {
        eax = xi_ld32(self + (20));
        edx = 1u;
        goto L_1023d607;
    }
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = 1u;
        goto L_1023d607;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023d60cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023d5ceu: goto L_1023d5ce;
    case 0x1023d5dcu: goto L_1023d5dc;
    case 0x1023d5f1u: goto L_1023d5f1;
    case 0x1023d5f9u: goto L_1023d5f9;
    case 0x1023d607u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 1u; goto L_1023d607;
    default: XI_TRAP(0x1023d5c7u, "switch");
    }
    return 0;
L_1023d5ce: ;
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        edx = 1u;
        goto L_1023d607;
    }
    eax = xi_ld32(self + (24));
    xi_st32(self + (24), (uint32_t)(eax - 1u));
    *out_edx = 1u;
    return (uint32_t)(eax - 1u);
L_1023d5dc: ;
    if (xi_ld32(self + (24)) == xi_ld32(self + (42428)) - 1u)
    {
        eax = xi_ld32(self + (24));
        edx = xi_ld32(self + (42428)) - 1u;
        goto L_1023d607;
    }
    eax = xi_ld32(self + (24));
    edx = xi_ld32(self + (42428)) - 1u;
    xi_st32(self + (24), (uint32_t)(eax + 1u));
    *out_edx = edx;
    return (uint32_t)(eax + 1u);
L_1023d5f1: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1023d5f9: ;
    t2 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t2) + (93), (uint8_t)(1u));
    *out_eax = t2;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1023d607: ;
    *out_edx = edx;
    return eax;
}
