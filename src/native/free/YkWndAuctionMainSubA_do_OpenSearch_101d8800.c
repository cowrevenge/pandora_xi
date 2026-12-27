/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8800 */
#define XI_TYPED
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"

/* not converted yet: YkWndSearchList_OpenSearch */
#ifdef XI_JUDGE32
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#define YkWndSearchList_OpenSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) (YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
extern void YkWndSearchList_OpenSearch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YkWndAuctionMainSubA_do_OpenSearch(uint32_t pnx_entry, struct o_101d8800_1 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_101d8800_10 *in_esi, struct o_101d8800_1 **out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            self = *out_ecx;
            goto E_101d884b;
        case 2:
            self = *out_ecx;
            goto E_101d885f;
        default:
            break;
    }
E_101d8800:;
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
    t2 = (YkWndSearchList_OpenSearch(0x0u, (uintptr_t)self, 7u, t1, 0u, 0u, 0u, 0u, in_df, 0u, in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uintptr_t)out_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
L_101d885f:;
E_101d885f:;
    t3 = self->f_898;
    t4 = (YkWndSearchList_OpenSearch(0x0u, (uintptr_t)self, 6u, t3, 0u, 0u, 0u, 0u, in_df, t3, in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uintptr_t)out_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMainSubA_do_OpenSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) YkWndAuctionMainSubA_do_OpenSearch(((a0) == 0x101d884bu ? 1u : (a0) == 0x101d885fu ? 2u : 0u), (struct o_101d8800_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101d8800_10 *)(uintptr_t)(a10), (struct o_101d8800_1 **)(uintptr_t)(a12), (a13))
