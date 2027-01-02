/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204da0 */
#define XI_TYPED
#include "YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea_10204da0.h"
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#include "FFWCaSetPartyID_10107640.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"

uintptr_t YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10201d80_v26 *t8;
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
            goto E_10204daa;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204db5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10204dfc;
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
    E_10204daa:;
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
        E_10204db5:;
            *out_ecx = ecx;
            *out_edx = edx;
            FFWCaInitQueryGroupInfo((struct o_10103f60_0 *)((struct o_101e5c50_v64 *)esi));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            *out_eax = arg2;
            *out_edx = t5;
            t6 = FFWCaSetPartyID((struct o_10004ed0_0 *)((struct o_101e5c50_v64 *)esi), arg2);
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = g_106643b4;
            t9 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, (uintptr_t)t8, 0u, 0u, 0u, 3u, (uintptr_t)((struct o_101e5c50_v64 *)esi), 0u, in_df, t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t10 = (uintptr_t)((void *)(*out_ecx));
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = StringPageDestroyAll(((void *)(*out_ecx)), 0x95u, (*out_edx), 0xdu, 0x95u, &pnx_callee_eax, out_ecx, out_edx);
            t13 = (*out_edx);
            *out_edx = t13;
            t14 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t12, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
E_10204dfc:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea(((a0) == 0x10204daau ? 1u : (a0) == 0x10204db5u ? 2u : (a0) == 0x10204dfcu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
