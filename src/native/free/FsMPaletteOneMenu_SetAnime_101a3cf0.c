/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3cf0 */
#define XI_TYPED
#include "FsMPaletteOneMenu_SetAnime_101a3cf0.h"

uintptr_t FsMPaletteOneMenu_SetAnime(struct o_101a3cf0_0 *param_1, uintptr_t in_eax)
{
    param_1->a_0[0].f_29_1 = (uint8_t)1u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_SetAnime(a0, a1) ((uint32_t)(uintptr_t)FsMPaletteOneMenu_SetAnime((struct o_101a3cf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
