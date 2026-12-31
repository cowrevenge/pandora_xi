/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151e00 */
#define XI_TYPED
#include "CTkTrade__TradeCancelCB_10151e00.h"

/* not converted yet: CTkTrade_TradeCancel */
#ifdef XI_JUDGE32
#include "CTkTrade_TradeCancel_10151340.h"
#ifdef XI_STACK
#define CTkTrade_TradeCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkTrade_TradeCancel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CTkTrade_TradeCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkTrade_TradeCancel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CTkTrade_TradeCancel(uintptr_t, uintptr_t, uintptr_t *);
#define CTkTrade_TradeCancel(sp, ...) (CTkTrade_TradeCancel)(__VA_ARGS__)
#endif
uintptr_t CTkTrade__TradeCancelCB(void *self, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t1 = g_10578484;
        t2 = ((uint32_t)CTkTrade_TradeCancel(-8, t1, eax, out_eax));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = (uint32_t)eax;
    t5 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    ((struct o_1007d110_v26 *)g_10578484)->a_0[0].f_28 = t5;
    t6 = g_10578484;
    ((struct o_1007d110_v26 *)t6)->a_0[0].f_24 = 0u;
    *out_edx = t6;
    return t5;
}

#undef CTkTrade_TradeCancel

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade__TradeCancelCB(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkTrade__TradeCancelCB((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
