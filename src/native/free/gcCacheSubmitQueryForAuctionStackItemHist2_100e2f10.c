/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2f10 */
#define XI_TYPED
#include "gcCacheSubmitQueryForAuctionStackItemHist2_100e2f10.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"

uint32_t gcCacheSubmitQueryForAuctionStackItemHist2(uintptr_t arg4, uintptr_t arg5, struct o_10007ef0_v99 *arg1, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        goto L_100e2f6b;
    }
    eax = g_104df770;
    if (((struct o_100e19a0_v0 *)eax)->f_1369c == 0)
    {
        goto L_100e2f6b;
    }
    esi = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    *out_ecx = arg4;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-60) gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, arg1, 0, 0, 0, 0u, arg3, (void *)arg4, arg5, 1u, (struct o_100e1c30_10 *)esi, 0u, 0, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_100e1c30_18 *)reg_ebp, (struct x_XiDateTime *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_10 = esi;
        goto L_100e2f63;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_10 = esi;
    *out_eax = eax;
    t4 = NetCellFont_ClearMatching(loc_10, (uintptr_t)arg1);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100e2f63:;
    *out_eax = eax;
    t5 = NetCellFont_ClearMatching(loc_10, (uintptr_t)arg1);
    eax = t5;
L_100e2f6b:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryForAuctionStackItemHist2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) gcCacheSubmitQueryForAuctionStackItemHist2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10007ef0_v99 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
