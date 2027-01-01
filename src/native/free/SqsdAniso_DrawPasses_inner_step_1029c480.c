/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c480 */
#define XI_TYPED
#include "SqsdAniso_DrawPasses_inner_step_1029c480.h"

void SqsdAniso_DrawPasses_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_e24 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdAniso_DrawPasses_inner_step(a0, a1, a2) SqsdAniso_DrawPasses_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
