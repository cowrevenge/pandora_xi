/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f440 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_1020f440.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_100e3200_100e3200.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_101080e0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a_101080a0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step_100f9900.h"

uintptr_t YkWndSearchMenuZone_OnKey_step_OpenSearch(uint32_t pnx_entry, struct o_1020f440_1 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_1020f440_1 *machine_ebx, uint32_t machine_edi, struct o_1020f440_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1020f451;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1020f457;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f48e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f490;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1020f4d3;
        default:
            break;
    }
    if (((int16_t)((uint16_t)((uint32_t)arg_0x4))) < 0)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x4));
        goto L_1020f4d3;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x4));
E_1020f451:;
    if (((int16_t)eax) >= 12)
    {
        goto L_1020f4d3;
    }
E_1020f457:;
    *out_eax = eax;
    *out_ecx = g_10664494;
    *out_edx = (uint32_t)((int16_t)eax);
    t1 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YkWndSearchList_fn_100e3200((uint32_t)((int16_t)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_eax = g_104dfd98;
    *out_ecx = t3;
    *out_edx = t4;
    t5 = g_104dfd98;
    t6 = YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(t5);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    *out_eax = (uint8_t)t6;
    *out_ecx = t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = (YkWndSearchList_fn_100e3200((uint8_t)t6, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t2 != 0xf800000u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = (uint32_t)t1 + 0x5cu;
        edi = t2;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = (uint32_t)t1 + 0x5cu;
    E_1020f48e:;
        edi = eax;
    }
E_1020f490:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step((struct o_101080a0_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a((struct o_101080a0_0 *)esi, edi, edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-40) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, esi, 1u, in_df, t15, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    *out_edi = edi;
    t19 = (XI_AT(-16) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)self, t18, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_10385a64);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    {
        *out_edx = t20;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, (*out_esi), out_edx));
    }
L_1020f4d3:;
E_1020f4d3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnKey_step_OpenSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndSearchMenuZone_OnKey_step_OpenSearch(((a0) == 0x1020f451u ? 1u : (a0) == 0x1020f457u ? 2u : (a0) == 0x1020f48eu ? 3u : (a0) == 0x1020f490u ? 4u : (a0) == 0x1020f4d3u ? 5u : 0u), (struct o_1020f440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1020f440_1 *)(uintptr_t)(a8), (a9), (struct o_1020f440_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
