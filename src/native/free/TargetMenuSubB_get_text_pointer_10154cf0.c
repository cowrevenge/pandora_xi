/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154cf0 */
#define XI_TYPED
#include "TargetMenuSubB_get_text_pointer_10154cf0.h"

void TargetMenuSubB_get_text_pointer(struct o_10154cf0_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_4 == 0)
    {
        *out_eax = param_1->f_8;
        return;
    }
    *out_eax = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_text_pointer(a0, a1) TargetMenuSubB_get_text_pointer((struct o_10154cf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
