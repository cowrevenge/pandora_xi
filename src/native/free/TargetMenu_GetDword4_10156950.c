/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156950 */
#define XI_TYPED
#include "TargetMenu_GetDword4_10156950.h"

void TargetMenu_GetDword4(struct o_1003b210_v268 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetDword4(a0, a1) TargetMenu_GetDword4((struct o_1003b210_v268 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
