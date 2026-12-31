/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cecb0 */
#define XI_TYPED
#include "PlantMenu_GetGridCellByte_101cecb0.h"

uint32_t PlantMenu_GetGridCellByte(uint8_t *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3)
{
    uint32_t t1;
    t1 = self[(int32_t)((((uint32_t)arg1 * 0xd0u) + ((uint32_t)arg2 * 8u)) + arg3)];
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PlantMenu_GetGridCellByte(a0, a1, a2, a3) PlantMenu_GetGridCellByte((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
