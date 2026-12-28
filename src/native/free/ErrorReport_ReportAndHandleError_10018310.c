/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018310 */
#define XI_TYPED
#include "ErrorReport_ReportAndHandleError_10018310.h"

/* not converted yet: ErrorReport_DispatchErrorCode */
#ifdef XI_JUDGE32
#include "ErrorReport_DispatchErrorCode_100180d0.h"
#ifdef XI_STACK
#define ErrorReport_DispatchErrorCode(sp, a0, a1, a2, a3, a5, a6) (ErrorReport_DispatchErrorCode)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define ErrorReport_DispatchErrorCode(sp, a0, a1, a2, a3, a5, a6) (ErrorReport_DispatchErrorCode)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void ErrorReport_DispatchErrorCode(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ErrorReport_DispatchErrorCode(sp, ...) (ErrorReport_DispatchErrorCode)(__VA_ARGS__)
#endif
/* not converted yet: ErrorReport_RegisterCallback */
#ifdef XI_JUDGE32
#include "ErrorReport_RegisterCallback_10018180.h"
#ifdef XI_STACK
#define ErrorReport_RegisterCallback(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) (ErrorReport_RegisterCallback)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define ErrorReport_RegisterCallback(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) (ErrorReport_RegisterCallback)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void ErrorReport_RegisterCallback(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ErrorReport_RegisterCallback(sp, ...) (ErrorReport_RegisterCallback)(__VA_ARGS__)
#endif
/* not converted yet: FDtXiReportXiError */
#ifdef XI_JUDGE32
#include "FDtXiReportXiError_10114f10.h"
#ifdef XI_STACK
#define FDtXiReportXiError(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) (FDtXiReportXiError)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define FDtXiReportXiError(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) (FDtXiReportXiError)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void FDtXiReportXiError(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtXiReportXiError(sp, ...) (FDtXiReportXiError)(__VA_ARGS__)
#endif
void ErrorReport_ReportAndHandleError(uint32_t pnx_entry, uintptr_t arg1, struct o_100182e0_0 *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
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
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001831a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001832e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10018336;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001833b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10018340;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10018345;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10018348;
        default:
            break;
    }
E_10018310:;
    if (g_10350e38.f_0_1 == 0u)
    {
        edx = in_edx;
        goto L_10018348;
    }
E_1001831a:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t1 = (FDtXiReportXiError(-20, 0x0u, (uintptr_t)arg2, arg1, (uintptr_t)arg2, arg3, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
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
    (ErrorReport_RegisterCallback(-12, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx), 0u);
    t4 = (*out_edx);
    edx = t4;
E_1001833b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10018340:;
E_10018340:;
    *out_edx = edx;
    (ErrorReport_DispatchErrorCode(-12, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), 0u, 0u, edx, out_eax, out_edx), 0u);
    t5 = (*out_edx);
    edx = t5;
E_10018345:;
L_10018348:;
E_10018348:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef ErrorReport_DispatchErrorCode
#undef ErrorReport_RegisterCallback
#undef FDtXiReportXiError
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_ReportAndHandleError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) ErrorReport_ReportAndHandleError(((a0) == 0x1001831au ? 1u : (a0) == 0x1001832eu ? 2u : (a0) == 0x10018336u ? 3u : (a0) == 0x1001833bu ? 4u : (a0) == 0x10018340u ? 5u : (a0) == 0x10018345u ? 6u : (a0) == 0x10018348u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100182e0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
