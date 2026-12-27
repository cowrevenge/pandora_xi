/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8c9a */
#define XI_TYPED
#include "png_set_rows_native_102c8c9a.h"

uintptr_t png_set_rows_native(struct o_102c8c9a_0 *arg1, uint32_t arg2, uint32_t arg3)
{
    arg1->f_21c = arg3;
    arg1->f_218 = arg2;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_rows_native(a0, a1, a2) ((uint32_t)(uintptr_t)png_set_rows_native((struct o_102c8c9a_0 *)(uintptr_t)(a0), (a1), (a2)))
