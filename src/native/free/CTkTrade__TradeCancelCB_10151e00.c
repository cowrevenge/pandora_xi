/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151e00 */
#define XI_TYPED
#include "CTkTrade__TradeCancelCB_10151e00.h"
#include "CTkTrade_TradeCancel_10151340.h"

uintptr_t CTkTrade__TradeCancelCB(void *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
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
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t1 = g_10578484;
        {
            l_4.f_0 = 0u;
            t2 = CTkTrade_TradeCancel((struct o_10151340_0 *)t1, (*out_eax), &pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    t5 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    ((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_28_4 = t5;
    t6 = g_10578484;
    ((struct o_1007d110_v30 *)t6)->a_0[0].f_24_4 = 0u;
    *out_edx = t6;
    return t5;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade__TradeCancelCB(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkTrade__TradeCancelCB((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
