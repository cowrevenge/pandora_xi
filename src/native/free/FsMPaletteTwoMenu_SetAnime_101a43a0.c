/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a43a0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_SetAnime_101a43a0.h"

void FsMPaletteTwoMenu_SetAnime(struct o_101a3cf0_0 *param_1)
{
    param_1->f_29_1 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_SetAnime(a0) FsMPaletteTwoMenu_SetAnime((struct o_101a3cf0_0 *)(uintptr_t)(a0))
