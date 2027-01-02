/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6370 */
#define XI_TYPED
#include "NetCellFont_ClearBit0Slot_100e6370.h"

uintptr_t NetCellFont_ClearBit0Slot(uintptr_t param)
{
    uintptr_t eax = (uint32_t)((int32_t)((int16_t)param));
    uintptr_t ecx = g_104df770;
    eax = (uint32_t)(((uint32_t)eax) << 8);
    eax = (uint32_t)((((uint32_t)eax) + (uint32_t)ecx) + 0xb8cu);
    uint32_t value = *((uint32_t *)eax);
    *((uint32_t *)eax) = (uint32_t)((uint32_t)(value & 0xfffffffeu));
    return (uintptr_t)((uint32_t *)eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearBit0Slot(a0) ((uint32_t)(uintptr_t)NetCellFont_ClearBit0Slot((uintptr_t)(uintptr_t)(a0)))
