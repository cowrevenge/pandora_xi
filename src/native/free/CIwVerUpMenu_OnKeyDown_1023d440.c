/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_OnKeyDown_1023d440.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t CIwVerUpMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (24)) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1023d48a;
    }
    if ((uint32_t)(int16_t)arg1 - 3u > 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_1023d48a;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023d490u + xi_ld8(XI_PTR(unsigned char *, 0x1023d49cu + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023d465u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1023d49cu + (uint32_t)(int16_t)arg1 - 3u)); goto L_1023d465;
    case 0x1023d46eu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1023d49cu + (uint32_t)(int16_t)arg1 - 3u)); goto L_1023d46e;
    case 0x1023d48au: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_1023d48a;
    default: XI_TRAP(0x1023d45eu, "switch");
    }
    return 0;
L_1023d465: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1023d46e: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = xi_ld32(self + (8));
    xi_st32(self + (24), (uint32_t)(1u));
    t3 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(self + (28), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, t2) + (93), (uint8_t)(1u));
    eax = t2;
    edx = t3;
L_1023d48a: ;
    *out_edx = edx;
    return eax;
}
