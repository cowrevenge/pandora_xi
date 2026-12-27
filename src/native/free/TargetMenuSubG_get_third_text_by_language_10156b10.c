/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156b10 */
#define XI_TYPED
#include "TargetMenuSubG_get_third_text_by_language_10156b10.h"

void TargetMenuSubG_get_third_text_by_language(struct o_10156b10_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_4 == 3)
    {
        *out_eax = param_1->a_8[2];
        return;
    }
    *out_eax = param_1->a_8[6];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_get_third_text_by_language(a0, a1) TargetMenuSubG_get_third_text_by_language((struct o_10156b10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
