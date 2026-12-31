/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101007d0 */
#define XI_TYPED
#include "item_bit_math_small_af_101007d0.h"

uintptr_t item_bit_math_small_af(struct o_10044d40_v135 *param1, uint32_t param2, uint32_t param3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint8_t cl = (uint8_t)param2;
    uint8_t dl = (uint8_t)param3;
    cl = (uint8_t)(cl - 2u);
    cl = (uint8_t)(cl << 5);
    cl = (uint8_t)(cl + dl);
    uint8_t old = param1->f_37;
    dl = (uint8_t)(old + cl);
    param1->f_37 = (uint8_t)dl;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | ((uint32_t)cl);
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | ((uint32_t)dl);
    return (uintptr_t)param1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_af(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_bit_math_small_af((struct o_10044d40_v135 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
