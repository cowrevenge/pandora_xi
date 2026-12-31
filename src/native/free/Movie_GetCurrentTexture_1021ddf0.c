/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ddf0 */
#define XI_TYPED
#include "Movie_GetCurrentTexture_1021ddf0.h"

void Movie_GetCurrentTexture(struct o_1021ddf0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_20->a_174[(int32_t)(g_10385e70[(int32_t)(param_1->f_20->f_170)])];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Movie_GetCurrentTexture(a0, a1) Movie_GetCurrentTexture((struct o_1021ddf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
