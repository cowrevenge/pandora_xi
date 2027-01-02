/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6040 */
#define XI_TYPED
#include "TargetActionTk_101d6040.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CliLocalTask_shared_step_10097bc0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetActionTk_inner_step_10097d20.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t TargetActionTk(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_101d2f00_v20 *t19;
    struct o_10036230_v29 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d604b;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            goto E_101d604f;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d6065;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d606e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d6072;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d607b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d6084;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d6095;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d6099;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d609e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d60c1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d60ca;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d60d1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d60d9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = l_18.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d60db;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d60fc;
        default:
            break;
    }
    if (g_106631d4 != 0)
    {
        ecx = g_106631d4;
        goto L_101d604f;
    }
E_101d604b:;
    *out_ebx = in_ebx;
    return (uint32_t)in_eax & 0xffffff00u;
L_101d604f:;
E_101d604f:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)((struct o_10036230_v29 *)ecx);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((struct o_10036230_v29 *)(*out_ecx));
    if (arg1 != t2->f_38)
    {
        ecx = (uintptr_t)t2;
        edx = t2->f_38;
        goto L_101d60fc;
    }
    ecx = (uintptr_t)t2;
    edx = t2->f_38;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
E_101d6065:;
    if (g_106631d0 == 0u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | g_106631d0;
        goto L_101d6072;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | g_106631d0;
E_101d606e:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101d6072:;
E_101d6072:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101d60c1;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101d607b:;
    *out_ecx = ecx;
    t6 = CliLocalTask_shared_step(0u, eax, (*out_ecx), edx, in_zf, eax, edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101d6099;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_101d6084:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t9 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101d60d9;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101d6095:;
    loc_18 = 0x2eu;
L_101d60db:;
E_101d60db:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), loc_18, (*out_edx), 0xcu, loc_18, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t23;
    t24 = (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d5f90, 0u, t22, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t25 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_101d6099:;
E_101d6099:;
    t12 = CliLocalTask_shared_step(0u, eax, (*out_ecx), edx, in_zf, eax, edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_101d609e:;
E_101d609e:;
    t19 = g_106631dc;
    t19->f_14 = (uint8_t)((uint8_t)eax);
    t19->f_1b = (uint8_t)((uint8_t)ebx);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ecd0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t21;
    return (uint32_t)t20 & 0xffffff00u;
L_101d60c1:;
E_101d60c1:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (gcConfInvisGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101d60d1;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_101d60ca:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = TargetActionTk_inner_step((*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    goto L_101d609e;
L_101d60d1:;
E_101d60d1:;
L_101d60d9:;
E_101d60d9:;
    loc_18 = 0x2fu;
    goto L_101d60db;
L_101d60fc:;
E_101d60fc:;
    *out_eax = arg1;
    *out_edx = edx;
    t26 = (uintptr_t)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)ecx, arg1, (*out_edx), out_edx);
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return ((uint32_t)t26 & 0xffffff00u) | (t26 == 0);
}

#undef l_18
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetActionTk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) TargetActionTk(((a0) == 0x101d604bu ? 1u : (a0) == 0x101d604fu ? 2u : (a0) == 0x101d6065u ? 3u : (a0) == 0x101d606eu ? 4u : (a0) == 0x101d6072u ? 5u : (a0) == 0x101d607bu ? 6u : (a0) == 0x101d6084u ? 7u : (a0) == 0x101d6095u ? 8u : (a0) == 0x101d6099u ? 9u : (a0) == 0x101d609eu ? 10u : (a0) == 0x101d60c1u ? 11u : (a0) == 0x101d60cau ? 12u : (a0) == 0x101d60d1u ? 13u : (a0) == 0x101d60d9u ? 14u : (a0) == 0x101d60dbu ? 15u : (a0) == 0x101d60fcu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
