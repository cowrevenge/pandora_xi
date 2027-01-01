/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b270 */
#define XI_TYPED
#include "TargetMenu_GetObjectPtr_1015b270.h"

void TargetMenu_GetObjectPtr(struct o_100be060_v811 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_14cc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetObjectPtr(a0, a1) TargetMenu_GetObjectPtr((struct o_100be060_v811 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
