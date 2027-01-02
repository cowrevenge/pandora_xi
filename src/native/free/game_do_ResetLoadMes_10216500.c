/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216500 */
#define XI_TYPED
#include "game_do_ResetLoadMes_10216500.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void game_do_ResetLoadMes(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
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
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10212aa0_v655 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10216509;
        case 2:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10212aa0_v655 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10216513;
        case 3:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10212aa0_v655 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1021651d;
        case 4:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10212aa0_v655 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10216522;
        default:
            break;
    }
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = in_edx;
    }
    else
    {
        eax = g_105781f8;
    E_10216509:;
        *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
        *out_edx = in_edx;
        t1 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 8u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_10216513:;
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
    E_1021651d:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-4) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10216522:;
    *out_edx = edx;
    t5 = g_10664494;
    YkWndSearchList_InitInfo((struct o_1020a600_0 *)t5, 0u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = g_10664494 + 0x5cu;
    *out_eax = g_10664494;
    *out_ecx = t6;
    *out_edx = t7;
    t9 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (FFWCaClrQueryZone((struct o_10107b40_0 *)t8, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)t8, 1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_edx);
    (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, t8, 1u, in_df, t13, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_ResetLoadMes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) game_do_ResetLoadMes(((a0) == 0x10216509u ? 1u : (a0) == 0x10216513u ? 2u : (a0) == 0x1021651du ? 3u : (a0) == 0x10216522u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
