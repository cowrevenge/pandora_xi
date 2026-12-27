/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a29f0 */
#define XI_TYPED
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void TextInputFiles_GetEntryPtr(struct o_101a29f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (((uint32_t)param_2 < 0) || (0x27 < (uint32_t)param_2))
    {
        param_2 = param_1->f_1dc0;
    }
    *out_eax = (uintptr_t)(&param_1->a_0[(int32_t)(((uint32_t)param_2 * 0x10) + 0x1dc6)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetEntryPtr(a0, a1, a2) TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
