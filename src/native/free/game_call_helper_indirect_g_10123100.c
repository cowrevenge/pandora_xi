/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_g_10123100.h"
#include "getKeyboardZoomInverted_101230b0.h"

uint32_t game_call_helper_indirect_g(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d3;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(getKeyboardZoomInverted((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d3 * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u))));
    return t1;
    return 0u;
}
