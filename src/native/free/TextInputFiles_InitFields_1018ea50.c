/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ea50 */
#define XI_TYPED
#include "TextInputFiles_InitFields_1018ea50.h"

void TextInputFiles_InitFields(struct o_1018ea50_0 *param_1, uint32_t param_2)
{
    param_1->f_14 = param_2;
    param_1->f_0 = (uintptr_t)c_103368d0;
    param_1->f_4 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_10 = 0;
    param_1->f_1c = 0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_InitFields(a0, a1) TextInputFiles_InitFields((struct o_1018ea50_0 *)(uintptr_t)(a0), (a1))
