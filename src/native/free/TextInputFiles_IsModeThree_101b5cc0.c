/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5cc0 */
#define XI_TYPED
#include "TextInputFiles_IsModeThree_101b5cc0.h"

void TextInputFiles_IsModeThree(struct o_100016c0_v666 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_f108 == 3)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_IsModeThree(a0, a1) TextInputFiles_IsModeThree((struct o_100016c0_v666 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
