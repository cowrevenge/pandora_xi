/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e5b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_c_1005e5b0.h"

uint32_t CMoSchedularTask_Interpret_inner_step_c(struct o_1005e570_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = (uint32_t)((int16_t)((struct o_1005e200_0 *)arg_0x4)->a_0[0].f_6_2);
    arg_0x4 = t1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)self->f_9c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_c(a0, a1, a2, a3, a4, a5) CMoSchedularTask_Interpret_inner_step_c((struct o_1005e570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
