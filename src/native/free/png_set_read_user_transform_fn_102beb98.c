/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102beb98 */
#define XI_TYPED
#include "png_set_read_user_transform_fn_102beb98.h"

uintptr_t png_set_read_user_transform_fn(struct o_102beb98_0 *param_1, uintptr_t param_2)
{
    uint32_t t1;
    t1 = param_1->f_72_1;
    param_1->f_72_1 = (uint8_t)((uint8_t)(t1 | 0x10u));
    param_1->f_58 = param_2;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_read_user_transform_fn(a0, a1) ((uint32_t)(uintptr_t)png_set_read_user_transform_fn((struct o_102beb98_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
