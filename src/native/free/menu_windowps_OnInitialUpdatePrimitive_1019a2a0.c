/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a2a0 */
#define XI_TYPED
#include "menu_windowps_OnInitialUpdatePrimitive_1019a2a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "menu_windowps_fn_1019a760_1019a760.h"

void menu_windowps_OnInitialUpdatePrimitive(struct o_1019a2a0_0 *param_1, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    if (param_1->f_8 == 0)
    {
        eax = in_eax;
        ecx = param_1->f_8;
        edx = in_edx;
    }
    else
    {
        ecx = param_1->f_8;
        *out_edx = in_edx;
        t1 = (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, (*out_esi), (uintptr_t)(&param_1->p_44), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-20) menu_conf3win_fn_101addc0(0x6d617266u, 0x58u, (*out_ecx), (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    param_1->f_18 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-28) menu_conf3win_fn_101addc0(0x6d617266u, 0x59u, (*out_ecx), (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    param_1->f_14 = eax;
    *out_eax = eax;
    t9 = ((uintptr_t *)(XI_AT(-16) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffb4), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t9;
    t10 = ((struct o_1019a2a0_v73 *)(*((uintptr_t *)eax)))->f_ba4;
    t11 = param_1->f_8;
    param_1->f_1c = t10;
    t12 = *((uintptr_t *)eax);
    t13 = ((struct o_1019a2a0_v73 *)(*((uintptr_t *)eax)))->f_ba8;
    param_1->f_40_4 = 0u;
    param_1->f_20 = t13;
    if (t11 == 0)
    {
        eax = t12;
        edx = t10;
    }
    else
    {
        eax = t12;
        edx = t10;
        edi = t11;
        t14 = (((uint32_t)edx) & 0xffff0000u) | ((uint16_t)(param_1->f_40_2 + 1u));
        t15 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, 0u, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, t14, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), t14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
        reg_edi = edi;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)reg_edi, (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = (*out_edx);
        edx = t17;
        t18 = param_1->f_8;
        ((struct o_1019a2a0_v13 *)t18)->f_85 = (uint8_t)0u;
        eax = t18;
    }
    t19 = menu_windowps_fn_1019a6e0((struct o_1019a6e0_0 *)param_1, eax, out_ecx, out_edx);
    eax = t19;
    t20 = param_1->f_38;
    t21 = param_1->f_34;
    *out_eax = eax;
    *out_edx = t21;
    {
        pnx_callee_eax = (*out_eax);
        t22 = ((XI_AT(-20) menu_windowps_fn_1019a760(0u, (struct o_1019a760_1 *)param_1, t21, t20, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (struct o_1019a760_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    param_1->f_4c = (uint16_t)1u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) menu_windowps_OnInitialUpdatePrimitive((struct o_1019a2a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
