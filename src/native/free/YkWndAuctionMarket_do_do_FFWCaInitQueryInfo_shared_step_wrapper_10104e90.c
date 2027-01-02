/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10104e90 */
#define XI_TYPED
#include "YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_wrapper_10104e90.h"
#include "YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_10104200.h"

uint32_t YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_wrapper(struct o_10104e90_0 *arg1, struct x_menu_conf1 *arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step(0u, ((void *)(*out_ecx)), 7u, (uintptr_t)arg1, (uintptr_t)arg2, 3u, in_af, in_cf, in_df, (uintptr_t)arg2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_wrapper((struct o_10104e90_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
