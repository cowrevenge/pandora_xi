/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138fd0 */
#define XI_TYPED
#include "CTkTrade_RequestExitTradeMode_on_static_object_10138fd0.h"

/* not converted yet: CTkTrade_RequestExitTradeMode */
#ifdef XI_JUDGE32
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#ifdef XI_STACK
#define CTkTrade_RequestExitTradeMode(sp, a0, a2) ((uintptr_t)(uint32_t)(CTkTrade_RequestExitTradeMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define CTkTrade_RequestExitTradeMode(sp, a0, a2) ((uintptr_t)(uint32_t)(CTkTrade_RequestExitTradeMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t CTkTrade_RequestExitTradeMode(uintptr_t, uintptr_t *);
#define CTkTrade_RequestExitTradeMode(sp, ...) (CTkTrade_RequestExitTradeMode)(__VA_ARGS__)
#endif
uint32_t CTkTrade_RequestExitTradeMode_on_static_object(uint32_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t self = g_10578484;
    *out_ecx = self;
    uint32_t eax = ((uint32_t)CTkTrade_RequestExitTradeMode(0, 0u, out_edx));
    return eax;
    return eax;
}

#undef CTkTrade_RequestExitTradeMode

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_RequestExitTradeMode_on_static_object(a0, a1, a2, a3, a4) (XI_SP(a2) CTkTrade_RequestExitTradeMode_on_static_object((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
