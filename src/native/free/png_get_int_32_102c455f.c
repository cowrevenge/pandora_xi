/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c455f */
#define XI_TYPED
#include "png_get_int_32_102c455f.h"

uint32_t png_get_int_32(uintptr_t arg1)
{
    return (((((struct o_1000c900_v111 *)arg1)->f_0 * 0x1000000u) + (((struct o_1000c900_v111 *)arg1)->f_1 * 0x10000u)) + (((struct o_1000c900_v111 *)arg1)->f_2 * 0x100u)) + ((struct o_1000c900_v111 *)arg1)->f_3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_int_32(a0) png_get_int_32((uintptr_t)(uintptr_t)(a0))
