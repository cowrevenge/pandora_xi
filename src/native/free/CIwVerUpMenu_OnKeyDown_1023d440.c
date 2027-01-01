/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_OnKeyDown_1023d440.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t CIwVerUpMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 1u)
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
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 3u))
    {
    case 0: case 1: case 6: ecx = 0u; goto L_1023d465;
    case 2: ecx = 1u; goto L_1023d46e;
    case 3: case 4: case 5: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_1023d48a;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1023d465: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = in_edx;
    t4 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1023d46e: ;
    CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(1u));
    t3 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x5du), (uint8_t)(1u));
    eax = t2;
    edx = t3;
L_1023d48a: ;
    *out_edx = edx;
    return eax;
}
