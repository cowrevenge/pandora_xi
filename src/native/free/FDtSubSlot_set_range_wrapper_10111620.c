/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111620 */
#define XI_TYPED
#include "FDtSubSlot_set_range_wrapper_10111620.h"
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

/* not converted yet: FDtHist_wraps_LinkedText_shared_step */
#ifdef XI_JUDGE32
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#define FDtHist_wraps_LinkedText_shared_step(a0, a1, a2) (FDtHist_wraps_LinkedText_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtHist_wraps_LinkedText_shared_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FDtSubSlot_set_range_wrapper(struct o_10111620_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uintptr_t iVar1;
    if (param_2 == 0)
    {
        param_1->f_64 = 0;
        param_1->f_68 = 0;
        return;
    }
    iVar1 = (FDtHist_wraps_LinkedText_shared_step((uintptr_t)((struct o_1010b6d0_v30 *)(*out_ecx)), param_2, out_eax), (*out_eax));
    if (iVar1 != 0)
    {
        (FDtSubSlot_FDtSubSlot_set_range((struct o_10110a70_0 *)((struct o_1010b6d0_v30 *)(*out_ecx)), 0, 0), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_set_range_wrapper(a0, a1, a2, a3, a4) FDtSubSlot_set_range_wrapper((struct o_10111620_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
