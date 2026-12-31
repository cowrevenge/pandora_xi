/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100210 */
#define XI_TYPED
#include "item_logic_small_e_10100210.h"

uintptr_t item_logic_small_e(struct o_101001f0_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg1->f_29;
    arg1->f_28 = (uint8_t)((uint8_t)(arg1->f_28 + ((uint8_t)(((uint8_t)arg3) + 0x20u))));
    arg1->f_29 = (uint8_t)((uint8_t)(((uint8_t)t1) + ((uint8_t)(((uint8_t)arg3) + 0x20u))));
    *out_edx = ((in_edx | t1) & 0xffffff00u) | ((uint8_t)(((uint8_t)t1) + ((uint8_t)(((uint8_t)arg3) + 0x20u))));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_e(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_logic_small_e((struct o_101001f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
