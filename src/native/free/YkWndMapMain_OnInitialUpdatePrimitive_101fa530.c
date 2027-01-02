/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa530 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_OnInitialUpdatePrimitive_101fa530.h"
#include "OnDrawCalc_fn_101ee440_101ee440.h"

uintptr_t YkWndMapMain_OnInitialUpdatePrimitive(uint32_t edx_after_call, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct x_OnDrawCalc *in0_ecx = ((struct x_OnDrawCalc *)(*out_ecx));
    struct x_OnDrawCalc *self = in0_ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = edx_after_call;
    (XI_AT(-4) OnDrawCalc_fn_101ee440((struct o_101ee440_0 *)self, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t1 = (*out_edx);
    edx = t1;
    t2 = g_10663894;
    ((struct o_101f8950_v35 *)t2)->f_66 = (uint8_t)0u;
    *(uint8_t *)(r_10621838 + XI_BY(0xad, 0x135)) = (uint8_t)1u;
    *out_edx = edx;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndMapMain_OnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
