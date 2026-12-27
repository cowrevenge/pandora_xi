/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101578b0 */
#define XI_TYPED
#include "TargetMenu_GetWord80_101578b0.h"

void TargetMenu_GetWord80(struct o_101578b0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_80) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetWord80(a0, a1) TargetMenu_GetWord80((struct o_101578b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
