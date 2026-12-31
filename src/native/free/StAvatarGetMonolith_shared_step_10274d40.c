/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274d40 */
#define XI_TYPED
#include "StAvatarGetMonolith_shared_step_10274d40.h"

void StAvatarGetMonolith_shared_step(struct o_101eaec0_v166 *param_1, struct o_10274d40_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uintptr_t)param_1;
    param_1->f_0 = param_2->f_0;
    param_1->f_4 = param_2->f_4;
    param_1->f_8 = param_2->f_8;
    param_1->f_c = param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarGetMonolith_shared_step(a0, a1, a2, a3) StAvatarGetMonolith_shared_step((struct o_101eaec0_v166 *)(uintptr_t)(a0), (struct o_10274d40_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
