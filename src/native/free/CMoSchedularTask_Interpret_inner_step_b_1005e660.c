/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e660 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_b_1005e660.h"

uintptr_t CMoSchedularTask_Interpret_inner_step_b(struct o_1005e660_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)self + XI_BY(0x34, 0x68))));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t1)) / ((double)(*(float *)((unsigned char *)self + XI_BY(0x36, 0x6a))))));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_b((struct o_1005e660_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
