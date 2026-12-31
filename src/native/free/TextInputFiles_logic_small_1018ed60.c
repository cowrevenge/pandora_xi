/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ed60 */
#define XI_TYPED
#include "TextInputFiles_logic_small_1018ed60.h"

void TextInputFiles_logic_small(struct o_100108b0_v477 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_edx = param_4;
    param_1->f_18 = param_3;
    param_1->f_1c = param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_logic_small(a0, a1, a2, a3, a4, a5) TextInputFiles_logic_small((struct o_100108b0_v477 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
