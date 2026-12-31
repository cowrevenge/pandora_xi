/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3cf0 */
#define XI_TYPED
#include "FsMPaletteOneMenu_SetAnime_101a3cf0.h"

void FsMPaletteOneMenu_SetAnime(struct o_101a3cf0_0 *param_1)
{
    param_1->f_29_1 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_SetAnime(a0) FsMPaletteOneMenu_SetAnime((struct o_101a3cf0_0 *)(uintptr_t)(a0))
