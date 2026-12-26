/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027220 */
#define XI_TYPED
#include "vec3_float_math_small_d_10027220.h"

void vec3_float_math_small_d(struct o_10027220_0 *param_1, struct o_10027220_1 *param_2, uint32_t param_3, struct o_10027220_1 **out_eax, struct o_10027220_0 **out_ecx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    param_1->f_0 = (float)(param_3 * param_2->f_0);
    param_1->f_4 = (float)(param_3 * param_2->f_4);
    param_1->f_8 = (float)(param_3 * param_2->f_8);
    param_1->f_c = (float)(param_3 * param_2->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_d(a0, a1, a2, a3, a4) vec3_float_math_small_d((struct o_10027220_0 *)(uintptr_t)(a0), (struct o_10027220_1 *)(uintptr_t)(a1), (a2), (struct o_10027220_1 **)(uintptr_t)(a3), (struct o_10027220_0 **)(uintptr_t)(a4))
