/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297310 */
#define XI_TYPED
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"

void SqPlanarShadow_do_sqsdShaderNewByType_shared_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_11c = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqPlanarShadow_do_sqsdShaderNewByType_shared_step(a0, a1, a2) SqPlanarShadow_do_sqsdShaderNewByType_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
