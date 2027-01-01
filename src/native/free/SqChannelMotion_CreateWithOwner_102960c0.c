/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960c0 */
#define XI_TYPED
#include "SqChannelMotion_CreateWithOwner_102960c0.h"
#include "SqmoChannelMotion_Create_10295e90.h"

struct o_102960c0_r *SqChannelMotion_CreateWithOwner(struct o_10250f30_v228 *param_1, void *param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_102960c0_v5 *eax;
    struct o_102960c0_v5 *t1;
    uint32_t t2;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-4) SqmoChannelMotion_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102960c0_v5 *)pnx_callee_eax));
    }
    eax = t1;
    eax->f_28 = (uintptr_t)param_1;
    eax->f_20 = param_2;
    t2 = param_1->f_20;
    eax->f_24 = t2;
    return (struct o_102960c0_r *)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqChannelMotion_CreateWithOwner(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SqChannelMotion_CreateWithOwner((struct o_10250f30_v228 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
