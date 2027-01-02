/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102748f0 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_a_inner_step_102748f0.h"

void SqshCurves_in_file_sqshCurves_a_inner_step(struct o_10003890_v392 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = (float)(-param_1->f_0);
    param_1->f_4 = (float)(-param_1->f_4);
    param_1->f_8 = (float)(-param_1->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_a_inner_step(a0, a1) SqshCurves_in_file_sqshCurves_a_inner_step((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
