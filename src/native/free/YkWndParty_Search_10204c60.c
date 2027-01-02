/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204c60 */
#define XI_TYPED
#include "YkWndParty_Search_10204c60.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void YkWndParty_Search(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
            ecx = (uintptr_t)((struct o_10140400_19 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10204c6a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140400_19 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10204c73;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140400_19 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10204c7c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10140400_19 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_10204ccb;
        default:
            break;
    }
    if (g_10664494 != 0)
    {
        ecx = g_10664494;
    E_10204c6a:;
        if (g_104dfd98 != 0)
        {
            eax = g_104dfd98;
        E_10204c73:;
            if (g_10485824.f_0_1 & 1u)
            {
            E_10204c7c:;
                *out_edx = in_edx;
                YkWndSearchList_InitInfo((struct o_1020a600_0 *)((struct o_10140400_19 *)ecx), 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
                t1 = (*out_ecx);
                t2 = (*out_edx);
                t3 = g_10664494 + 0x5cu;
                *out_eax = g_10664494;
                *out_edx = t2;
                t4 = g_10664494;
                {
                    pnx_callee_eax = (*out_eax);
                    t5 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)t3, 0x8020u, &pnx_callee_eax), pnx_callee_eax);
                }
                t6 = (*out_edx);
                *out_edx = t6;
                t7 = g_10664494;
                t8 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, t7, 0u, 0u, 0u, 1u, t3, 1u, in_df, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t9 = (uintptr_t)((void *)(*out_ecx));
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = StringPageDestroyAll(((void *)(*out_ecx)), 0x13u, (*out_edx), 0xdu, 0x13u, &pnx_callee_eax, out_ecx, out_edx);
                t12 = (*out_edx);
                (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t11, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
            }
        }
    }
E_10204ccb:;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_Search(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkWndParty_Search(((a0) == 0x10204c6au ? 1u : (a0) == 0x10204c73u ? 2u : (a0) == 0x10204c7cu ? 3u : (a0) == 0x10204ccbu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
