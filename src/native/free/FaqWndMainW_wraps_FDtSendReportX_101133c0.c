/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101133c0 */
#define XI_TYPED
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"
#include "FDtSendReportX_10113410.h"

uintptr_t FaqWndMainW_wraps_FDtSendReportX(uint32_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    if (g_104e170c == 0)
    {
        goto L_10113400;
    }
    eax = g_104e170c;
    if (((struct o_101133c0_v5 *)eax)->f_8f0 == 0)
    {
        goto L_10113400;
    }
    if (arg1 == 1u)
    {
        goto L_101133f5;
    }
    if (arg1 == 2u)
    {
        goto L_101133e9;
    }
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-12) FDtSendReportX(0u, ((void *)(*out_ecx)), (struct o_10113410_2 *)eax, 1u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_101133e9:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-12) FDtSendReportX(0u, ((void *)(*out_ecx)), (struct o_10113410_2 *)eax, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_101133f5:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-12) FDtSendReportX(0u, ((void *)(*out_ecx)), (struct o_10113410_2 *)eax, 2u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_10113400:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_wraps_FDtSendReportX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a13) FaqWndMainW_wraps_FDtSendReportX((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14))))
