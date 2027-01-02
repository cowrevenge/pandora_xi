/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e550 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_f_1005e550.h"

uint32_t CMoSchedularTask_Interpret_inner_step_f(struct o_1005e550_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = (uint32_t)((int16_t)self->f_88->a_0[0].f_4_2);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)self->f_9c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_f(a0, a1, a2, a3) CMoSchedularTask_Interpret_inner_step_f((struct o_1005e550_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
