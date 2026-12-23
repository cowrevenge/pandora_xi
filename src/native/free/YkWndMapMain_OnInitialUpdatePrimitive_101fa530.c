/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnInitialUpdatePrimitive_101fa530.h"
#include "OnDrawCalc_fn_101ee440_101ee440.h"

uint32_t YkWndMapMain_OnInitialUpdatePrimitive(uint32_t edx_after_call, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
(OnDrawCalc_fn_101ee440(XI_CAST(struct OnDrawCalc *, in_ecx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);


    const uint32_t eax = (XI_GLOBAL(uint32_t, 0x10663894u));
    xi_st8(XI_PTR(unsigned char *, eax) + (102), (uint8_t)(0u));
    XI_GLOBAL(uint8_t, 0x106218E5u) = (uint8_t)(1u);
;

    *out_edx = edx_after_call;
    return eax;
    return eax;
}
