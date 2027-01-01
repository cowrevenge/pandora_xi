/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199f40 */
#define XI_TYPED
#include "FsConfigInit_inner_step_a_10199f40.h"
#include "FsGameConfigMenu_ctor_wrapper_a_10199710.h"

void FsConfigInit_inner_step_a(struct o_10199750_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-8) FsGameConfigMenu_ctor_wrapper_a((struct o_10199710_0 *)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_0 = (struct o_10199850_v253 *)c_10336d70;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfigInit_inner_step_a(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FsConfigInit_inner_step_a((struct o_10199750_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
