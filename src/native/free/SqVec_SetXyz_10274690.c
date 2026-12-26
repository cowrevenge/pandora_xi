/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274690 */
#define XI_TYPED
#include "SqVec_SetXyz_10274690.h"

void SqVec_SetXyz(struct o_10274690_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, struct o_10274690_0 **out_eax, uint32_t *out_edx)
{
    *out_eax = param_1;
    *out_edx = param_4;
    param_1->f_0 = param_2;
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_SetXyz(a0, a1, a2, a3, a4, a5) SqVec_SetXyz((struct o_10274690_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10274690_0 **)(uintptr_t)(a4), (a5))
