/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f620 */
#define XI_TYPED
#include "CTkDelivery_PhaseAddressSet_1012f620.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "CTkStringDlg_GetStatus_1014f820.h"
#include "CTkStringDlg_GetString_1014f810.h"
#include "YmSePlayBeep_10037c50.h"
#include "fn_10312090_10312090.h"
#include "normalize_player_name_case_10077c30.h"

void CTkDelivery_PhaseAddressSet(struct o_1012f620_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10010d20_v859 l_20;
    struct o_100013c0_t3 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_24.f_0 = in_esi;
    if (((struct o_1012e5f0_v2 *)g_10578470)->f_8 != 0)
    {
        eax = ((struct o_1012e5f0_v2 *)g_10578470)->f_8;
        ecx = g_10578470;
        goto L_1012f651;
    }
    l_28.f_0 = 0u;
    t1 = self->a_0[0].f_8_4;
    l_2c.f_0 = t1;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    self->a_0[2].f_8c_2 = (uint16_t)0x18u;
    return;
L_1012f651:;
    l_28.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t2 = (CTkStringDlg_GetStatus((struct o_1014f820_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint16_t)t2) == 0u)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
    }
    else
    {
        eax = t2;
        edi = t2;
        l_2c.f_0 = 0u;
        ((struct o_1012e5f0_v2 *)g_10578470)->f_15c = (uint16_t)0u;
        t5 = self->a_0[0].f_8_4;
        l_30.f_0 = t5;
        CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t5, 0u, t5, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
    if (((uint32_t)((int16_t)edi)) > 5u)
    {
        eax = (uint32_t)((int16_t)edi);
        edi = l_28.f_0;
        goto L_1012f73e;
    }
    eax = (uint32_t)((int16_t)edi);
    edi = l_28.f_0;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_1012f691;
        case 2:
            goto L_1012f6fc;
        case 5:
            goto L_1012f713;
        case 3:
            ;
        case 4:
            goto L_1012f73e;
        case 0:
            goto L_1012f76a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1012f691:;
    l_28.f_0 = 0x20u;
    *out_edx = edx;
    t11 = g_10578470;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (CTkStringDlg_GetString(t11, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_2c.f_0 = t12;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_edx = t14;
    t15 = fn_10312090((struct o_10001520_v178 *)(&l_20), t12, 0x20u, (uintptr_t)(&l_20), (*out_edx), out_edx);
    t16 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_20);
    *out_ecx = (uintptr_t)(&l_20);
    *out_edx = t16;
    {
        l_30.f_0 = (uintptr_t)(&l_20);
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = 0x20u;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t17 = (uint32_t)(XI_AT(-56) normalize_player_name_case((void *)((struct o_10010d20_v859 *)(*out_ecx)), t15, (*out_edx), t15, (uintptr_t)(&l_20), out_ecx, out_edx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_1012f73e;
    }
    ecx = t18;
    l_28.f_0 = 0x20u;
    l_2c.f_0 = (uintptr_t)(&l_20);
    l_30.f_0 = (uintptr_t)(&self->p_1c6);
    *out_edx = (uintptr_t)(&l_20);
    t20 = fn_10312090((struct o_10001520_v178 *)(&self->p_1c6), (uintptr_t)(&l_20), 0x20u, (uintptr_t)(&self->p_1c6), (*out_edx), out_edx);
    t21 = (*out_edx);
    t22 = self->a_0[0].f_8_4;
    self->f_1f2 = (uint8_t)0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 1u;
    (XI_AT(-48) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t22, 0u, 0u, in_df, t20, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_5d = (uint8_t)1u;
    self->a_0[2].f_8c_2 = (uint16_t)7u;
    *out_esi = l_24.f_0;
    *out_edi = edi;
    return;
L_1012f6fc:;
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    self->a_0[2].f_8c_2 = (uint16_t)0x15u;
    *out_esi = l_24.f_0;
    *out_edi = edi;
    return;
L_1012f713:;
    if (g_10578158 != 0)
    {
        ecx = (uintptr_t)g_10578158;
        l_28.f_0 = 0x32u;
        *out_edx = edx;
        t9 = (XI_AT(-44) CTkMsgWinData_CTkMsgWinData_AddMsg((uintptr_t)((struct o_100024f0_v65 *)ecx), 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, 0x32u, 0x32u >> 8, 0x32u >> 16, &pnx_callee_eax, out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    l_28.f_0 = 0u;
    l_2c.f_0 = 5u;
    (XI_AT(-48) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->a_0[0].f_8_4, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 5u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    self->a_0[2].f_8c_2 = (uint16_t)0xfu;
    *out_esi = l_24.f_0;
    *out_edi = edi;
    return;
L_1012f73e:;
    *out_eax = eax;
    t23 = (XI_AT(-40) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    l_28.f_0 = 0u;
    l_2c.f_0 = 1u;
    *out_edx = g_10578470;
    t24 = g_10578470;
    (XI_AT(-48) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_1012e5f0_v2 *)t24)->f_8, 0u, 0u, in_df, t23, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    l_28.f_0 = 0u;
    t26 = ((struct o_1012e5f0_v2 *)g_10578470)->f_8;
    l_2c.f_0 = t26;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t26, 0u, t25, out_edx);
L_1012f76a:;
    *out_esi = l_24.f_0;
    *out_edi = edi;
    return;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseAddressSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) CTkDelivery_PhaseAddressSet((struct o_1012f620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
