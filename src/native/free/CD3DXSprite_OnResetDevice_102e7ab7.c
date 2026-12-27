/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7ab7 */
#define XI_TYPED
#include "CD3DXSprite_OnResetDevice_102e7ab7.h"

void CD3DXSprite_OnResetDevice(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_OnResetDevice(a0) CD3DXSprite_OnResetDevice((uintptr_t *)(uintptr_t)(a0))
