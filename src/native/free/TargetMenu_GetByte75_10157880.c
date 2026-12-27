/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157880 */
#define XI_TYPED
#include "TargetMenu_GetByte75_10157880.h"

void TargetMenu_GetByte75(struct o_10157880_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_75) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetByte75(a0, a1) TargetMenu_GetByte75((struct o_10157880_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
