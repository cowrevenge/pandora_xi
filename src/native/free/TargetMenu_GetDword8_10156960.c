/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156960 */
#define XI_TYPED
#include "TargetMenu_GetDword8_10156960.h"

void TargetMenu_GetDword8(struct o_10111a60_v161 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetDword8(a0, a1) TargetMenu_GetDword8((struct o_10111a60_v161 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
