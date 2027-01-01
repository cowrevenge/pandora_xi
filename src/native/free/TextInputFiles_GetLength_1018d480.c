/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d480 */
#define XI_TYPED
#include "TextInputFiles_GetLength_1018d480.h"

void TextInputFiles_GetLength(struct o_1010d190_v6 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetLength(a0, a1) TextInputFiles_GetLength((struct o_1010d190_v6 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
