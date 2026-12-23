/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_wrapper_10104e90.h"
#include "YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_10104200.h"

uint32_t YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = YkWndAuctionMarket_do_do_FFWCaInitQueryInfo_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, 3u, 7u, in_af, in_cf, in_df, arg2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
