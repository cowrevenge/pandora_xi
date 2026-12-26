/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch_101d9770.h"
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"

void YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101d977cu: edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d977c;
    case 0x101d9795u: edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d9795;
    default: break;
    }
E_101d9770:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndSearchList_CloseSearch(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), in_edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
E_101d977c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndAuctionMainSubA_do_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066342cu))), arg1, 0xffffffffu, arg2, 2u, in_df, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101d9795:
    XI_GLOBAL(uint8_t, 0x106633fau) = (uint8_t)((uint8_t)(((arg2 & 0xffffff00u) | (uint8_t)-((uint8_t)arg2 != 0u)) & arg3));
;
    *out_ebx = in_ebx;
    return;
}
