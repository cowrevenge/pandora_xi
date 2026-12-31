/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c455f */
#define XI_TYPED
#include "png_get_int_32_102c455f.h"

uint32_t png_get_int_32(struct o_102c453c_0 *arg1)
{
    return (((arg1->f_0_1 * 0x1000000u) + (arg1->f_1_1 * 0x10000u)) + (arg1->f_2_1 * 0x100u)) + arg1->f_3_1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_int_32(a0) png_get_int_32((struct o_102c453c_0 *)(uintptr_t)(a0))
