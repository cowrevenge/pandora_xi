/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204620 */
#define XI_TYPED
#include "YkPartyListBaseSubA_DrawCursor_10204620.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "forward_to_CTkMenuCtrlData_SetButtonHelp_stub_10118f10.h"

uintptr_t YkPartyListBaseSubA_DrawCursor(struct o_10204620_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_10204640;
    }
    if (((int32_t)arg1) < 0)
    {
        goto L_10204635;
    }
    if (((int32_t)arg1) < 6)
    {
        goto L_10204640;
    }
L_10204635:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) forward_to_CTkMenuCtrlData_SetButtonHelp_stub((struct o_100c3160_0 *)self->f_8, 0u, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &reg_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10204640:;
    t3 = xi_divs((uint32_t)arg1, (uint32_t)((int16_t)self->f_8->f_58));
    t4 = xi_mods((uint32_t)arg1, (uint32_t)((int16_t)self->f_8->f_58));
    *out_edx = t4 + 1u;
    t5 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t4 + 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_DrawCursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a14) YkPartyListBaseSubA_DrawCursor((struct o_10204620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
