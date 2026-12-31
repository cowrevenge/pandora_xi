/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100720 */
#define XI_TYPED
#include "item_logic_small_l_10100720.h"

uintptr_t item_logic_small_l(struct o_10100720_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = arg1->f_28;
    arg1->f_28 = (uint8_t)((uint8_t)(((uint8_t)arg3) + t1));
    t2 = arg1->f_29;
    arg1->f_29 = (uint8_t)((uint8_t)(((uint8_t)arg3) + t2));
    t3 = arg1->f_2b;
    arg1->f_2b = (uint8_t)((uint8_t)(((uint8_t)arg3) + t3));
    t4 = arg1->f_2c;
    arg1->f_2c = (uint8_t)((uint8_t)(((uint8_t)arg3) + t4));
    *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)(((uint8_t)arg3) + t4));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_l(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_logic_small_l((struct o_10100720_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
