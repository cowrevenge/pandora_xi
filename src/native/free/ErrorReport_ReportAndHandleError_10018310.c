/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018310 */
#define XI_TYPED
#include "ErrorReport_ReportAndHandleError_10018310.h"
#include "ErrorReport_DispatchErrorCode_100180d0.h"
#include "ErrorReport_RegisterCallback_10018180.h"
#include "FDtXiReportXiError_10114f10.h"

void ErrorReport_ReportAndHandleError(uint32_t pnx_entry, uintptr_t arg1, struct x_XiDateTime *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001831a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001832e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10018336;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001833b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10018340;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10018345;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10018348;
        default:
            break;
    }
    if (g_10350e38.f_0_1 == 0u)
    {
        edx = in_edx;
        goto L_10018348;
    }
E_1001831a:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t1 = ((XI_AT(-20) FDtXiReportXiError(0u, (uintptr_t)arg2, arg1, arg2, arg3, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)(*out_esi), reg_ebp, (struct o_100141c0_0 *)reg_ebx, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001832e:;
    if (((int32_t)arg1) >= 0)
    {
        goto L_10018340;
    }
E_10018336:;
    *out_edx = edx;
    (XI_AT(-12) ErrorReport_RegisterCallback(0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t4 = (*out_edx);
    edx = t4;
E_1001833b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10018340:;
E_10018340:;
    *out_edx = edx;
    ((XI_AT(-12) ErrorReport_DispatchErrorCode(((void *)(*out_ecx)), 0u, reg_ebp, (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t5 = (*out_edx);
    edx = t5;
E_10018345:;
L_10018348:;
E_10018348:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_ReportAndHandleError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) ErrorReport_ReportAndHandleError(((a0) == 0x1001831au ? 1u : (a0) == 0x1001832eu ? 2u : (a0) == 0x10018336u ? 3u : (a0) == 0x1001833bu ? 4u : (a0) == 0x10018340u ? 5u : (a0) == 0x10018345u ? 6u : (a0) == 0x10018348u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15)))
