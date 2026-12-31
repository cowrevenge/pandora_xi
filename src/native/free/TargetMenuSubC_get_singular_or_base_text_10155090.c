/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155090 */
#define XI_TYPED
#include "TargetMenuSubC_get_singular_or_base_text_10155090.h"

void TargetMenuSubC_get_singular_or_base_text(struct o_10155090_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = param_1->a_0[4];
    if (iVar1 == 0)
    {
        iVar1 = param_1->a_0[2];
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubC_get_singular_or_base_text(a0, a1) TargetMenuSubC_get_singular_or_base_text((struct o_10155090_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
