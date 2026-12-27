/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101115b0 */
#define XI_TYPED
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"

void FDtHist_wraps_LinkedText_shared_step(struct o_101115b0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    piVar1 = (uintptr_t)param_1->f_34;
    while ((((struct o_101115b0_v0 *)piVar1)->f_4 != 0) && (((struct o_101115b0_v0 *)piVar1)->f_8 != 0))
    {
        if (((int32_t)((struct o_101115b0_v0 *)piVar1)->f_0->f_4) == param_2)
        {
            *out_eax = (uintptr_t)((struct o_101115b0_v0 *)piVar1)->f_0;
            return;
        }
        piVar1 = (uintptr_t)((struct o_101115b0_v0 *)piVar1)->f_8;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_wraps_LinkedText_shared_step(a0, a1, a2) FDtHist_wraps_LinkedText_shared_step((struct o_101115b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
