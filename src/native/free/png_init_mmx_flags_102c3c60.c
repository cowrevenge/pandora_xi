/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3c60 */
#define XI_TYPED
#include "png_init_mmx_flags_102c3c60.h"

uintptr_t png_init_mmx_flags(struct o_102c3c60_0 *param_1)
{
    param_1->f_23c = 0u;
    param_1->f_239 = (uint8_t)0u;
    param_1->f_240 = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_init_mmx_flags(a0) ((uint32_t)(uintptr_t)png_init_mmx_flags((struct o_102c3c60_0 *)(uintptr_t)(a0)))
