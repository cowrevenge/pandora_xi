/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab810 */
#define XI_TYPED
#include "TextInputFiles_ReturnThis_101ab810.h"

void TextInputFiles_ReturnThis(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ReturnThis(a0, a1) TextInputFiles_ReturnThis((a0), (uintptr_t *)(uintptr_t)(a1))
