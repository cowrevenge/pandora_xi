/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8800 */
#define XI_TYPED
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

uintptr_t YkWndAuctionMainSubA_do_OpenSearch(uint32_t pnx_entry, struct o_101d8800_1 *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101d8800_1 *)(*out_ecx));
            goto E_101d884b;
        case 2:
            self = ((struct o_101d8800_1 *)(*out_ecx));
            goto E_101d885f;
        default:
            break;
    }
    self->f_898 = (uint16_t)((uint16_t)arg1);
    self->f_89c = arg4;
    self->f_89a = (uint16_t)((uint16_t)arg2);
    g_106633f0 = (uint16_t)0u;
    g_106633f4 = 0u;
    g_106633f8 = (uint16_t)0u;
    g_106633fa = (uint8_t)0u;
    g_106633fc = 0u;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_101d885f;
    }
E_101d884b:;
    t1 = self->f_898;
    t2 = (XI_AT(-28) YkWndSearchList_OpenSearch(0u, (uintptr_t)self, 0u, 0u, 0u, 7u, t1, 0u, in_df, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t2;
L_101d885f:;
E_101d885f:;
    t3 = self->f_898;
    t4 = (XI_AT(-28) YkWndSearchList_OpenSearch(0u, (uintptr_t)self, 0u, 0u, 0u, 6u, t3, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMainSubA_do_OpenSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndAuctionMainSubA_do_OpenSearch(((a0) == 0x101d884bu ? 1u : (a0) == 0x101d885fu ? 2u : 0u), (struct o_101d8800_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
