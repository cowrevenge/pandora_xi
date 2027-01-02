/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e590 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_d_1005e590.h"

uintptr_t CMoSchedularTask_Interpret_inner_step_d(struct o_1005e590_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = (uint32_t)((int16_t)self->f_88->a_0[0].f_6_2);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)self->f_9c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_d(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_d((struct o_1005e590_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
