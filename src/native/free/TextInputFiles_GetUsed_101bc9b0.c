/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc9b0 */
#define XI_TYPED
#include "TextInputFiles_GetUsed_101bc9b0.h"

void TextInputFiles_GetUsed(struct o_1013f0f0_v3 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetUsed(a0, a1) TextInputFiles_GetUsed((struct o_1013f0f0_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
