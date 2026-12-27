/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102819e0 */
#define XI_TYPED
#include "SqgxTexture_ClearPaletteUsed_102819e0.h"

void SqgxTexture_ClearPaletteUsed(uintptr_t arg1)
{
    g_109a2620[(int32_t)((uint32_t)arg1)] = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_ClearPaletteUsed(a0) SqgxTexture_ClearPaletteUsed((uintptr_t)(uintptr_t)(a0))
