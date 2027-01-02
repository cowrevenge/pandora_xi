/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101041e0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"
#include "YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_10104200.h"

uintptr_t FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step(struct o_101041e0_0 *arg1, struct x_menu_conf1 *arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = in_esi;
    (XI_AT(-20) YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step(0u, ((void *)(*out_ecx)), 0u, (uintptr_t)arg1, (uintptr_t)arg2, 5u, in_af, in_cf, in_df, (uintptr_t)arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a13) FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step((struct o_101041e0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
