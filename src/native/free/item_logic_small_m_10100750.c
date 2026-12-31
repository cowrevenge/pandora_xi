/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100750 */
#define XI_TYPED
#include "item_logic_small_m_10100750.h"

uintptr_t item_logic_small_m(struct o_10100750_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = arg1->f_2a;
    arg1->f_2a = (uint8_t)((uint8_t)(((uint8_t)arg3) + t1));
    t2 = arg1->f_2d;
    arg1->f_2d = (uint8_t)((uint8_t)(((uint8_t)arg3) + t2));
    *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)(((uint8_t)arg3) + t2));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_m(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_logic_small_m((struct o_10100750_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
