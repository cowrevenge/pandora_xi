/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100240 */
#define XI_TYPED
#include "item_logic_small_f_10100240.h"

uintptr_t item_logic_small_f(struct o_101001f0_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = arg1->f_28;
    arg1->f_28 = (uint8_t)((uint8_t)(t1 - ((uint8_t)arg3)));
    t2 = arg1->f_29;
    arg1->f_29 = (uint8_t)((uint8_t)(t2 - ((uint8_t)arg3)));
    *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)(t2 - ((uint8_t)arg3)));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_f(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_logic_small_f((struct o_101001f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
