/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101515c0 */
#define XI_TYPED
#include "CTkTrade_TradeMoneyCallBack_101515c0.h"

/* not converted yet: CTkTrade_SetTrade */
#ifdef XI_JUDGE32
#include "CTkTrade_SetTrade_101511a0.h"
#define CTkTrade_SetTrade(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CTkTrade_SetTrade)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t CTkTrade_SetTrade(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void CTkTrade_TradeMoneyCallBack(uint32_t arg1, uint32_t in_edi, uintptr_t in_edx, struct o_101515c0_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        t1 = ((uint32_t)CTkTrade_SetTrade(0x0u, g_10578484, 0u, 0xffffu, arg1, in_edi, (uintptr_t)in_esi, (uintptr_t)in_esi, 0xffffu, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
        t2 = *out_edx;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TradeMoneyCallBack(a0, a1, a2, a3, a4, a5, a6) CTkTrade_TradeMoneyCallBack((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_101515c0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
