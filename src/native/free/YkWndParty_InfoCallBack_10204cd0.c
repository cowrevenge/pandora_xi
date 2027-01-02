/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204cd0 */
#define XI_TYPED
#include "YkWndParty_InfoCallBack_10204cd0.h"
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#include "FFWCaSetAllianceID_10107650.h"
#include "FFWCaSetPartyID_10107640.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"

uintptr_t YkWndParty_InfoCallBack(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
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
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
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
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204cda;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204ce5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204cf6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204d03;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204d0e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204d41;
        default:
            break;
    }
    if (g_10664494 == 0)
    {
        eax = g_10664494;
        edx = in_edx;
    }
    else
    {
        eax = g_10664494;
    E_10204cda:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (gcCacheGetQueryGrpInfoArea(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = t1;
        E_10204ce5:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t4 = FFWCaInitQueryGroupInfo((struct o_10103f60_0 *)esi);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (((uint8_t)arg1) != 5u)
            {
                eax = ((uint32_t)t4 & 0xffffff00u) | ((uint8_t)arg1);
                edx = t6;
            E_10204d03:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = FFWCaSetPartyID((struct o_10004ed0_0 *)((struct x_XiDateTime *)esi), arg2);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
            else
            {
                ecx = t5;
                edx = t6;
            E_10204cf6:;
                *out_eax = arg2;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t7 = (FFWCaSetAllianceID((struct o_1002c7e0_v5 *)((struct o_1002c800_v1 *)esi), arg2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
                }
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        E_10204d0e:;
            *out_edx = edx;
            t11 = g_10664494;
            t12 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, t11, 0u, 0u, 0u, 3u, esi, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t13 = (uintptr_t)((void *)(*out_ecx));
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = StringPageDestroyAll(((void *)(*out_ecx)), 0x13u, (*out_edx), 0xdu, 0x13u, &pnx_callee_eax, out_ecx, out_edx);
            t16 = (*out_edx);
            *out_edx = t16;
            t17 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t15, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
        }
    }
E_10204d41:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_InfoCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndParty_InfoCallBack(((a0) == 0x10204cdau ? 1u : (a0) == 0x10204ce5u ? 2u : (a0) == 0x10204cf6u ? 3u : (a0) == 0x10204d03u ? 4u : (a0) == 0x10204d0eu ? 5u : (a0) == 0x10204d41u ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
