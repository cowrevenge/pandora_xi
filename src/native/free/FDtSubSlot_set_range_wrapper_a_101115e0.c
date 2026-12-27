/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101115e0 */
#define XI_TYPED
#include "FDtSubSlot_set_range_wrapper_a_101115e0.h"
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

/* not converted yet: FDtHist_wraps_LinkedText_shared_step */
#ifdef XI_JUDGE32
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#define FDtHist_wraps_LinkedText_shared_step(a0, a1, a2) (FDtHist_wraps_LinkedText_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtHist_wraps_LinkedText_shared_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FDtSubSlot_set_range_wrapper_a(struct o_101115e0_0 *param_1, struct o_100141c0_0 *param_2, struct o_101115e0_2 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t iVar1;
    if (((int32_t)param_3->f_c) == ((int32_t)param_1->f_4))
    {
        if (((int32_t)param_3->f_10) == 0)
        {
            param_1->f_68 = (uintptr_t)param_3;
            param_1->f_64 = (uintptr_t)param_2;
            return;
        }
        iVar1 = (FDtHist_wraps_LinkedText_shared_step((uintptr_t)((struct o_1010b6d0_v30 *)(*out_ecx)), (int32_t)param_3->f_10, &pnx_callee_eax), pnx_callee_eax);
        if (iVar1 != 0)
        {
            (FDtSubSlot_FDtSubSlot_set_range((struct o_10110a70_0 *)((struct o_1010b6d0_v30 *)(*out_ecx)), (struct o_10019030_0 *)param_2, (struct o_10110a70_2 *)param_3), 0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_set_range_wrapper_a(a0, a1, a2, a3, a4, a5) FDtSubSlot_set_range_wrapper_a((struct o_101115e0_0 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (struct o_101115e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
