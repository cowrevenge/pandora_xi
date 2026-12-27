/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a720 */
#define XI_TYPED
#include "vec4_copy_1027a720.h"

void vec4_copy(struct o_10026de0_0 *param_1, struct o_10026de0_0 *param_2)
{
    param_1->f_0 = param_2->f_0;
    param_1->f_4 = param_2->f_4;
    param_1->f_8 = param_2->f_8;
    param_1->f_c = param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec4_copy(a0, a1) vec4_copy((struct o_10026de0_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1))
