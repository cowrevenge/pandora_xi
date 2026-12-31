/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156820 */
#define XI_TYPED
#include "XiString_get_language_kind_10156820.h"

void XiString_get_language_kind(struct o_1003b210_v286 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    if ((param_1->f_4 == 2) || (uVar1 = 3, param_1->f_4 == 3))
    {
        uVar1 = 2;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_get_language_kind(a0, a1) XiString_get_language_kind((struct o_1003b210_v286 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
