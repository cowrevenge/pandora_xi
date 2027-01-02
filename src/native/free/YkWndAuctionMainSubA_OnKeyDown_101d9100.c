/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9100 */
#define XI_TYPED
#include "YkWndAuctionMainSubA_OnKeyDown_101d9100.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndAuctionItem_wraps_GetCurPos_101d7da0.h"
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t YkWndAuctionMainSubA_OnKeyDown(uint32_t pnx_entry, struct o_1012e6d0_v172 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1012e6d0_v172 *machine_ebx, struct o_101d9100_12 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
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
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d910e;
        case 2:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d911a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9129;
        case 4:
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9142;
        case 5:
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9145;
        case 6:
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d914a;
        case 7:
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9151;
        case 8:
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9179;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9182;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9189;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d9192;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d91ba;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d9100_17 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d91cb;
        default:
            break;
    }
    if (g_10663428 == 0)
    {
        ecx = g_10663428;
        goto L_101d911a;
    }
    ecx = g_10663428;
E_101d910e:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101d91cb;
    }
L_101d911a:;
E_101d911a:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndAuctionItem_wraps_GetCurPos((struct o_101d7da0_0 *)((struct o_101d9100_17 *)ecx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
    E_101d9129:;
        if (((uint32_t)((int16_t)arg2)) == 1u)
        {
            ecx = g_104dfd98;
            edi = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)]);
        E_101d9179:;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
                t9 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), pnx_callee_eax);
            }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (((uint8_t)t9) == 0u)
            {
                edx = t11;
            E_101d9189:;
                if (g_1066342c == 0)
                {
                    eax = g_1066342c;
                }
                else
                {
                    eax = g_1066342c;
                E_101d9192:;
                    *out_eax = eax;
                    t14 = (XI_AT(-16) YkWndSearchList_CloseSearch((struct o_1020a9d0_v118 *)g_10663428, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
                    t15 = (*out_edx);
                    t16 = ((uint32_t)t15 & 0xffffff00u) | (((struct o_101d8580_v104 *)edi)->f_16 != 1u);
                    t17 = ((uint32_t)t14 & 0xffff0000u) | ((struct o_101d8580_v104 *)edi)->f_14;
                    t18 = (XI_AT(-32) YkWndAuctionMainSubA_do_OpenSearch(0u, (struct o_101d8800_1 *)g_1066342c, 0u, t17, 1u, t16, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
                }
            }
            else
            {
                eax = t9;
                ecx = t10;
                edx = t11;
            E_101d9182:;
                *out_eax = eax;
                *out_edx = edx;
                t12 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
        else
        {
            ecx = g_104dfd98;
            edi = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)esi)]);
        E_101d9142:;
            if (((uint32_t)((int16_t)arg2)) != 2u)
            {
                eax = ((uint32_t)((int16_t)arg2)) - 2u;
            }
            else
            {
            E_101d9145:;
                if ((*((uint8_t *)edi)) == 3u)
                {
                E_101d9151:;
                    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
                    *out_edx = edx;
                    t5 = StringPageDestroyAll((void *)((struct o_101d9100_17 *)(*out_ecx)), 0x3au, (*out_edx), 9u, 0x3au, &pnx_callee_eax, out_ecx, out_edx);
                    t6 = (*out_edx);
                    *out_ebx = (uintptr_t)self;
                    *out_edx = t6;
                    t7 = (XI_AT(-44) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d91d0, esi, t5, 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    t8 = (*out_edx);
                    eax = t7;
                    edx = t8;
                }
                else
                {
                E_101d914a:;
                    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
                    *out_edx = edx;
                    t3 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                    t4 = (*out_edx);
                    eax = t3;
                    edx = t4;
                }
            }
        }
    E_101d91ba:;
        t20 = self->a_0[0].f_8_4;
        *out_edx = edx;
        t21 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t20, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
L_101d91cb:;
E_101d91cb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMainSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndAuctionMainSubA_OnKeyDown(((a0) == 0x101d910eu ? 1u : (a0) == 0x101d911au ? 2u : (a0) == 0x101d9129u ? 3u : (a0) == 0x101d9142u ? 4u : (a0) == 0x101d9145u ? 5u : (a0) == 0x101d914au ? 6u : (a0) == 0x101d9151u ? 7u : (a0) == 0x101d9179u ? 8u : (a0) == 0x101d9182u ? 9u : (a0) == 0x101d9189u ? 10u : (a0) == 0x101d9192u ? 11u : (a0) == 0x101d91bau ? 12u : (a0) == 0x101d91cbu ? 13u : 0u), (struct o_1012e6d0_v172 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_1012e6d0_v172 *)(uintptr_t)(a11), (struct o_101d9100_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
