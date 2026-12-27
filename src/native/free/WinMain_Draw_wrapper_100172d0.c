/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100172d0 */
#define XI_TYPED
#include "WinMain_Draw_wrapper_100172d0.h"

/* not converted yet: WinMain_Draw */
#ifdef XI_JUDGE32
#include "WinMain_Draw_10017310.h"
#define WinMain_Draw(a0, a2, a3, a4, a5, a6, a7) (WinMain_Draw)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void WinMain_Draw(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
void WinMain_Draw_wrapper(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (WinMain_Draw(param_1 + 4, 0x80800000, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    *out_eax = (WinMain_Draw(in_esi + 516u, 2147516416u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    *out_eax = (WinMain_Draw(in_esi + 1028u, 2147483776u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_Draw_wrapper(a0, a1, a2, a3, a4, a5) WinMain_Draw_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
