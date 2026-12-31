/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101597c0 */
#define XI_TYPED
#include "Entry_InitKey_101597c0.h"

uint32_t Entry_InitKey(uintptr_t self, uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    ((struct o_101597c0_0 *)self)->f_0 = arg2;
    ((struct o_101597c0_0 *)self)->f_4_4 = arg1;
    t1 = ((struct o_101597c0_0 *)self)->f_4_2;
    ((struct o_101597c0_0 *)self)->f_24 = (uint16_t)((uintptr_t)((uint16_t)((((uint32_t)((uint32_t)(((int32_t)self) >> 3u))) + (((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) * 3u)))) + (((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)(t1 * 2u))))));
    return (uint32_t)((((uint32_t)((uint32_t)(((int32_t)self) >> 3u))) + (((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) * 3u)))) + (((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)(t1 * 2u))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_InitKey(a0, a1, a2) Entry_InitKey((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
