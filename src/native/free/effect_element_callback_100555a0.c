/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100555a0 */
#define XI_TYPED
#include "effect_element_callback_100555a0.h"

uintptr_t effect_element_callback(struct o_1005e0e0_0 **arg1, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)(*arg1)->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*arg1), (uintptr_t)arg1, (uintptr_t)in_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define effect_element_callback(a0, a1) ((uint32_t)(uintptr_t)effect_element_callback((struct o_1005e0e0_0 **)(uintptr_t)(a0), (a1)))
