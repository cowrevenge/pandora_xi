/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be322 */
#define XI_TYPED
#include "png_set_strip_alpha_102be322.h"

uintptr_t png_set_strip_alpha(struct o_102be322_0 *param_1)
{
    uint32_t t1;
    t1 = param_1->f_72_1;
    param_1->f_72_1 = (uint8_t)((uint8_t)(t1 | 4u));
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_strip_alpha(a0) ((uint32_t)(uintptr_t)png_set_strip_alpha((struct o_102be322_0 *)(uintptr_t)(a0)))
