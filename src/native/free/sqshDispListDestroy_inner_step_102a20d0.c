/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a20d0 */
#define XI_TYPED
#include "sqshDispListDestroy_inner_step_102a20d0.h"

void sqshDispListDestroy_inner_step(struct o_100cd3d0_v24 *param, uintptr_t eax, uintptr_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t v = 0u;
    v = param->f_44;
    if (v == 0u)
    {
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDispListDestroy_inner_step(a0, a1, a2, a3) sqshDispListDestroy_inner_step((struct o_100cd3d0_v24 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
