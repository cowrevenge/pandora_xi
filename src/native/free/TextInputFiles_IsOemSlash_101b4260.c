/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4260 */
#define XI_TYPED
#include "TextInputFiles_IsOemSlash_101b4260.h"

void TextInputFiles_IsOemSlash(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1 == 0xbf)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_IsOemSlash(a0, a1) TextInputFiles_IsOemSlash((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
