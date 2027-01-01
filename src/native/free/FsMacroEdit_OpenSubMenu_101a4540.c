/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4540 */
#define XI_TYPED
#include "FsMacroEdit_OpenSubMenu_101a4540.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t FsMacroEdit_OpenSubMenu(struct o_101a4480_0 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = self->f_c;
    self->f_e = (uint8_t)((uint8_t)arg1);
    self->f_d = (uint8_t)((uint8_t)arg1);
    if (((uint8_t)t1) != 1u)
    {
        goto L_101a4574;
    }
    self->f_c = (uint8_t)2u;
    *out_edx = 1u;
    {
        pnx_callee_eax = reg_eax;
        t2 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103762ec), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    (XI_AT(-4) CTkMouse_fn_10037b30((void *)t3, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return reg_eax;
L_101a4574:;
    self->f_c = (uint8_t)1u;
    *out_edx = 1u;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10376314), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    (XI_AT(-4) CTkMouse_fn_10037b30((void *)t6, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEdit_OpenSubMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) FsMacroEdit_OpenSubMenu((struct o_101a4480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
