/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryForAuctionHist2_100e2c30.h"
#include "FFWCaSetAuctionMarket_10103f90.h"
#include "FFWCaSetItemHistTarget_10103fe0.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"

uint32_t gcCacheSubmitQueryForAuctionHist2(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[312];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 272;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e2cc4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79516)) == 0u) goto L_100e2cc4;
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (-244), xi_ld32(pnx_sp0 + (-164)));
    t1 = pnx_gcall(0x10103f80u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-176)));
    (FFWCaSetAuctionMarket(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), arg2), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    (FFWCaSetItemHistTarget(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), (uint32_t)(uint16_t)(arg1)), 0u);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-192)));
    t3 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, esi, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), 0u, 0u, 0u, arg3, arg4, arg5, arg6, in_df, in_ebp, in_ebx, in_edi, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t3 == 0u)
    {
        eax = t3;
        goto L_100e2cc4;
    }
    eax = t3;
    *out_esi = xi_ld32(pnx_sp0 + (-172));
    return (eax & 0xffffff00u) | 1u;
L_100e2cc4: ;
    return eax & 0xffffff00u;
    return eax;
}
