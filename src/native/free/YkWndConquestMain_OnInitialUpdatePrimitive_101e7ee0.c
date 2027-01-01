/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_OnInitialUpdatePrimitive_101e7ee0.h"
#include "OnDrawCalc_fn_101ee440_101ee440.h"

uint32_t YkWndConquestMain_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x86u), (uint8_t)(0u));
    { *out_edx = in_edx; { OnDrawCalc_fn_101ee440(XI_CAST(struct OnDrawCalc *, param_1), (pnx_sp0_src - 0x0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx); return 0u; } }
    return 0u;
}
