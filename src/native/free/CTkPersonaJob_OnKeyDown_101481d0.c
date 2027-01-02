/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101481d0 */
#define XI_TYPED
#include "CTkPersonaJob_OnKeyDown_101481d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkPersonaJob_OnKeyDown_inner_step_10148190.h"
#include "DancerJobChangeExit_1024ce30.h"
#include "JkJobChangeRoot_SetJob_1024c910.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CTkPersonaJob_OnKeyDown(struct o_101481d0_0 *self, uintptr_t in_af, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (self->a_0[0].f_14_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->a_0[0].f_14_1;
        goto L_1014829e;
    }
    eax = (in_eax & 0xffffff00u) | self->a_0[0].f_14_1;
    if (((int16_t)((uint16_t)((uint32_t)arg_0x8))) <= 8)
    {
        eax = (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) * 2u) - 1u;
        ebx = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)));
    }
    else
    {
        ebx = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)));
        eax = ((uint32_t)ebx * 2u) - 0x10u;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkPersonaJob_OnKeyDown_inner_step((struct o_10148190_0 *)self, (uint32_t)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)self->a_0[0].f_1c_4) <= 0)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_10148232;
    }
    edx = t3;
    edi = t1;
    pf = PARITY((uint8_t)self->a_0[0].f_1c_4);
    zf = self->a_0[0].f_1c_4 == 0;
    sf = ((int32_t)self->a_0[0].f_1c_4) < 0;
    if (((uint32_t)self->a_0[0].f_80_4 & (1u << ((uint32_t)edi & 0x1fu))) != 0u)
    {
        ecx = edi;
        goto L_10148232;
    }
    eax = 1u << ((uint32_t)edi & 0x1fu);
    ecx = edi;
    t4 = ((uint32_t)ecx & 0xffff0000u) | self->a_0[0].f_1c_2;
    t5 = self->a_0[0].f_8_4;
    *out_ebx = t5;
    *out_edx = edx;
    t6 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t5, in_af, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, t4, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edi = edi;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t5, in_af, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
L_10148235:;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u)
    {
        cf = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) < 5u;
        pf = PARITY((uint8_t)(((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u));
        zf = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u;
        sf = ((int32_t)(((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u)) < 0;
        of = ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) ^ 5u) & (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) ^ (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u))) >> 0x1fu;
        goto L_1014824d;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
    }
    else
    {
        eax = ((uint32_t)eax) - 1u;
        *out_ebx = in_ebx;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t10 = ((XI_AT(-12) DancerJobChangeExit(0u, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
L_10148248:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10148232:;
    self->a_0[0].f_1c_4 = ebx;
    goto L_10148235;
L_1014824d:;
    if (((uint32_t)self->a_0[0].f_80_4 & (1u << ((uint32_t)edi & 0x1fu))) == 0u)
    {
        eax = self->a_0[0].f_80_4;
        ecx = edi;
        edx = 1u << ((uint32_t)edi & 0x1fu);
        goto L_10148294;
    }
    ecx = edi;
    edx = 1u << ((uint32_t)edi & 0x1fu);
    if (edi == (uint32_t)((int8_t)self->a_0[0].f_15_1))
    {
        eax = (uint32_t)((int8_t)self->a_0[0].f_15_1);
        goto L_10148294;
    }
    eax = (uint32_t)((int8_t)self->a_0[0].f_15_1);
    if (edi == (uint32_t)((int8_t)self->a_0[0].f_16_1))
    {
        ecx = (uint32_t)((int8_t)self->a_0[0].f_16_1);
        goto L_10148294;
    }
    *out_edx = edx;
    JkJobChangeRoot_SetJob((struct o_101ebb60_0 *)(*((struct x_menu_album **)&g_10668c78.a_0[0].p_4c8)), edi);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), reg_esi, 0u, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_103715f8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_10148294:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t16;
    return t15;
L_1014829e:;
    if (((uint16_t)((uint32_t)arg_0x4)) != 5u)
    {
        edx = in_edx;
        goto L_10148248;
    }
    if (g_105782bc == 0)
    {
        eax = (uintptr_t)g_105782bc;
        edx = in_edx;
        goto L_10148248;
    }
    eax = (uintptr_t)g_105782bc;
    t17 = ((struct o_101450c0_v2 *)eax)->f_8;
    arg_0x8 = 0u;
    arg_0x4 = t17;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t17;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t17, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaJob_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkPersonaJob_OnKeyDown((struct o_101481d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
