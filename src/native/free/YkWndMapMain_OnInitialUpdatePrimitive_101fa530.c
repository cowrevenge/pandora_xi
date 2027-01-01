/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnInitialUpdatePrimitive_101fa530.h"
#include "OnDrawCalc_fn_101ee440_101ee440.h"

uint32_t YkWndMapMain_OnInitialUpdatePrimitive(uint32_t edx_after_call, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = edx_after_call;
    OnDrawCalc_fn_101ee440(XI_CAST(struct OnDrawCalc *, self), (pnx_sp0_src - 0x4u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t1 = (*out_edx);
    edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x10663894u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x66u), (uint8_t)(0u));
    XI_GLOBAL(uint8_t, 0x106218e5u) = (uint8_t)(1u);
    *out_edx = edx;
    return t2;
}
