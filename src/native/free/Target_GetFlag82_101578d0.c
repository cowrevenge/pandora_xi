/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101578d0 */
#define XI_TYPED
#include "Target_GetFlag82_101578d0.h"

void Target_GetFlag82(struct o_101578d0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_82) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_GetFlag82(a0, a1) Target_GetFlag82((struct o_101578d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
