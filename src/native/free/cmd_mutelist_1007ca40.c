/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ca40 */
#define XI_TYPED
#include "cmd_mutelist_1007ca40.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void cmd_mutelist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10664494;
    YkWndSearchList_InitInfo((struct o_1020a600_0 *)t1, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = g_10664494 + 0x5cu;
    *out_eax = g_10664494;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (FFWCaClrQueryZone((struct o_10107b40_0 *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)esi, 0x20000000u, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, esi, 1u, 0u, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    edx = t11;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_mutelist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) cmd_mutelist((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
