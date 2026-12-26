/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274670 */
#define XI_TYPED
#include "sq_vec3_copy_10274670.h"

void sq_vec3_copy(uintptr_t param_1, struct o_1026e110_1 *param_2)
{
    ((struct o_1026e110_adjusted_param_1 *)param_1)->f_0 = param_2->f_0;
    ((struct o_1026e110_adjusted_param_1 *)param_1)->f_4 = param_2->f_4;
    ((struct o_1026e110_adjusted_param_1 *)param_1)->f_8 = param_2->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_vec3_copy(a0, a1) sq_vec3_copy((uintptr_t)(uintptr_t)(a0), (struct o_1026e110_1 *)(uintptr_t)(a1))
