/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10013f10 */
#define XI_TYPED
#include "MainFlow_open_title_picture_menu_10013f10.h"
#include "Acter_ResetGlobals_10093720.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "menu_keytops3_fn_10239480_10239480.h"

uint32_t MainFlow_open_title_picture_menu(struct o_100139e0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)self->f_4_2)) > 6u)
    {
        eax = (uint32_t)((int16_t)self->f_4_2);
        goto L_1001400a;
    }
    eax = (uint32_t)((int16_t)self->f_4_2);
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10013f27;
        case 1:
            goto L_10013f6b;
        case 2:
            goto L_10013f85;
        case 3:
            goto L_10013fa0;
        case 4:
            goto L_10013fba;
        case 5:
            goto L_10013fd5;
        case 6:
            goto L_10013fef;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10013f27:;
    *out_edx = in_edx;
    t17 = (uint32_t)menu_keytops3_fn_10239480((struct o_10239480_0 *)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)), 2u);
    t18 = (*out_edx);
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = g_1045666c;
    t22 = (KO_MapLocation_fn_10009640((struct o_10009640_0 *)t21, 3u, 0x80000000u, 0x3f800000u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (XI_AT(-8) Acter_ResetGlobals(0u, 0u, reg_ebx, reg_edi, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    t26 = (*out_edx);
    if (((uint8_t)t25) != 0u)
    {
        eax = t25;
        edx = t26;
        goto L_10013fe4;
    }
    eax = t25;
    return (uint32_t)eax;
L_10013f6b:;
    *out_eax = (uint32_t)eax;
    t14 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 6u, 0u, in_edx, out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return t16 & 0xffffff00u;
L_10013f85:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (t11 != 6u)
    {
        eax = t11;
        goto L_10013fff;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    t13 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return t13 & 0xffffff00u;
L_10013fa0:;
    *out_eax = (uint32_t)eax;
    t8 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 8u, 0u, in_edx, out_edx));
    t9 = (*out_edx);
    t10 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return t10 & 0xffffff00u;
L_10013fba:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (t5 != 8u)
    {
        eax = t5;
        goto L_10013fff;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    t7 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return t7 & 0xffffff00u;
L_10013fd5:;
    *out_eax = (uint32_t)eax;
    t3 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 9u, 0u, in_edx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10013fe4:;
    *out_eax = (uint32_t)eax;
    t27 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return t27 & 0xffffff00u;
L_10013fef:;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t2 == 9u)
    {
        eax = t2;
        goto L_1001400a;
    }
    eax = t2;
L_10013fff:;
    if (((int32_t)eax) > 200)
    {
        goto L_1001400a;
    }
    return (uint32_t)eax & 0xffffff00u;
L_1001400a:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_open_title_picture_menu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) MainFlow_open_title_picture_menu((struct o_100139e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
