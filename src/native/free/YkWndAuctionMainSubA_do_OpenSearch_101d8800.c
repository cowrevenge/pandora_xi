/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void YkWndAuctionMainSubA_do_OpenSearch(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x101d884bu: self = XI_CAST(unsigned char *, in_ecx); goto E_101d884b;
    case 0x101d885fu: self = XI_CAST(unsigned char *, in_ecx); goto E_101d885f;
    default: break;
    }
E_101d8800:
    xi_st16(self + (2200), (uint16_t)((uint16_t)arg1));
    xi_st32(self + (2204), (uint32_t)(arg4));
    xi_st16(self + (2202), (uint16_t)((uint16_t)arg2));
    XI_GLOBAL(uint16_t, 0x106633f0u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106633f4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x106633f8u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x106633fau) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106633fcu) = (uint32_t)(0u);
;
    if ((uint8_t)arg3 == 0u) goto L_101d885f;
E_101d884b:
    t1 = xi_ld16(self + (2200));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)((YkWndSearchList_OpenSearch(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, t1, 0u, 0u, 0u, 0u, in_df, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, 0u, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    return;
L_101d885f: ;
E_101d885f:
    t3 = xi_ld16(self + (2200));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (uint32_t)(uintptr_t)((YkWndSearchList_OpenSearch(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, t3, 0u, 0u, 0u, 0u, in_df, t3, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, t3, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    return;
}
