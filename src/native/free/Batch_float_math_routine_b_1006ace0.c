/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ace0 */
#define XI_TYPED
#include "Batch_float_math_routine_b_1006ace0.h"

uintptr_t Batch_float_math_routine_b(struct o_1006ace0_0 *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    arg1->f_4 = (float)((float)d2);
    arg1->f_8 = 0u;
    arg1->f_c = 0u;
    arg1->f_10 = (float)((float)(-d2));
    arg1->f_14 = (float)((float)d1);
    arg1->f_18 = 0u;
    arg1->f_1c = 0u;
    arg1->f_20 = 0u;
    arg1->f_24 = 0u;
    arg1->f_28 = 0x3f800000u;
    arg1->f_2c = 0u;
    arg1->f_30 = 0u;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    arg1->f_3c = 0x3f800000u;
    *out_edx = 0x3f800000u;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Batch_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Batch_float_math_routine_b((struct o_1006ace0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
