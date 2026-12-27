/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa530 */
#define XI_TYPED
#include "YkWndMapMain_OnInitialUpdatePrimitive_101fa530.h"

/* not converted yet: OnDrawCalc_fn_101ee440 */
#ifdef XI_JUDGE32
#include "OnDrawCalc_fn_101ee440_101ee440.h"
#define OnDrawCalc_fn_101ee440(a0, a2, a3, a4, a5, a6) (OnDrawCalc_fn_101ee440)((struct OnDrawCalc *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a2), (a3), (a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void OnDrawCalc_fn_101ee440(uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndMapMain_OnInitialUpdatePrimitive(uint32_t edx_after_call, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    (OnDrawCalc_fn_101ee440((uintptr_t)((struct x_OnDrawCalc *)(*out_ecx)), &pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
    uintptr_t eax = g_10663894;
    ((struct o_101fa530_v3 *)eax)->f_66 = (uint8_t)0u;
    *((uint8_t *)&g_10621838.a_4[0].p_a9) = (uint8_t)1u;
    *out_edx = edx_after_call;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndMapMain_OnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
