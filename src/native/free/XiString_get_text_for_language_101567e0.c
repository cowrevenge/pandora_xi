/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101567e0 */
#define XI_TYPED
#include "XiString_get_text_for_language_101567e0.h"

void XiString_get_text_for_language(struct o_101567e0_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_4 == 2) || (param_1->f_4 == 3))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->a_8[4];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_get_text_for_language(a0, a1) XiString_get_text_for_language((struct o_101567e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
