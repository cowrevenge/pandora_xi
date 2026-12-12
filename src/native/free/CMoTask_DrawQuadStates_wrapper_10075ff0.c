/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_DrawQuadStates_wrapper_10075ff0.h"

void CMoTask_DrawQuadStates_wrapper(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = arg5;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10076030u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg5);
    t2 = in_edx;
    *out_edx = t2;
    return;
}
