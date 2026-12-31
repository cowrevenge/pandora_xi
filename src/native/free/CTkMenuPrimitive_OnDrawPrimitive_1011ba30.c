/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ba30 */
#define XI_TYPED
#include "CTkMenuPrimitive_OnDrawPrimitive_1011ba30.h"

void CTkMenuPrimitive_OnDrawPrimitive(struct o_10119110_v166 *param_1)
{
    param_1->f_10 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_OnDrawPrimitive(a0) CTkMenuPrimitive_OnDrawPrimitive((struct o_10119110_v166 *)(uintptr_t)(a0))
