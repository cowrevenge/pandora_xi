/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197340 */
#define XI_TYPED
#include "FsGameConfigMenu_OnDrawCalc_10197340.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

uintptr_t FsGameConfigMenu_OnDrawCalc(struct o_10197340_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_20 == 1u)
    {
        edx = (in_edx & 0xffffff00u) | self->f_20;
        goto L_10197353;
    }
    edx = (in_edx & 0xffffff00u) | self->f_20;
    if (self->f_21 == 1u)
    {
        goto L_10197353;
    }
    if (self->f_48 != 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
        goto L_1019736d;
    }
L_10197353:;
    t1 = ((uint32_t)in_eax & 0xffff0000u) | self->f_28;
    t2 = self->f_8;
    *out_edx = (uint32_t)edx;
    t3 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t2, in_af, in_cf, in_df, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t1, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t2, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)reg_edi, (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1019736d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a15) FsGameConfigMenu_OnDrawCalc((struct o_10197340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16))))
