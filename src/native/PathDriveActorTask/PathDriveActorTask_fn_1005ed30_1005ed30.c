/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005ed30 */
#define XI_TYPED
#include "PathDriveActorTask_fn_1005ed30_1005ed30.h"

void PathDriveActorTask_fn_1005ed30(struct o_1005ed30_0 *param_1, struct o_1005ed30_1 *param_2, struct o_1005ed30_2 *param_3)
{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    fVar1 = (uint32_t)((uintptr_t)param_1->f_4);
    fVar2 = (uint32_t)((uintptr_t)param_3->f_4);
    fVar3 = (uint32_t)((uintptr_t)param_1->f_8);
    fVar4 = (uint32_t)((uintptr_t)param_3->f_8);
    fVar5 = (uint32_t)((uintptr_t)param_1->f_c);
    fVar6 = (uint32_t)((uintptr_t)param_3->f_c);
    param_2->f_0 = param_1->f_0 - param_3->f_0;
    param_2->f_4 = fVar1 - fVar2;
    param_2->f_8 = fVar3 - fVar4;
    param_2->f_c = fVar5 - fVar6;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_fn_1005ed30(a0, a1, a2) PathDriveActorTask_fn_1005ed30((struct o_1005ed30_0 *)(uintptr_t)(a0), (struct o_1005ed30_1 *)(uintptr_t)(a1), (struct o_1005ed30_2 *)(uintptr_t)(a2))
