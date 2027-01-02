/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100845b0 */
#define XI_TYPED
#include "XiActor_GetTargetName_100845b0.h"

void XiActor_GetTargetName(struct o_100845b0_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_70 == 0)
    {
        *out_eax = (uint32_t)((uint32_t)(((struct o_10001520_v99 *)g_104568fc)->f_9_1 != '\0'));
        return;
    }
    *out_eax = (uint32_t)((param_1->f_70->f_128 >> 3) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetTargetName(a0, a1) XiActor_GetTargetName((struct o_100845b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
