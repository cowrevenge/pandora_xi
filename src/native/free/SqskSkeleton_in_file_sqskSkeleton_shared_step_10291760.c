/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291760 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_10291760.h"

void SqskSkeleton_in_file_sqskSkeleton_shared_step(struct o_10291760_0 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_1;
    *out_eax = 0u;
    uintptr_t iVar1;
    iVar1 = 0;
    if (((int32_t)0) < ((int32_t)param_1->f_84))
    {
        iVar1 = param_1->f_84;
    }
    if (((int32_t)0) < ((int32_t)param_1->f_88))
    {
        iVar1 = ((uint32_t)iVar1) + param_1->f_88;
    }
    if (((int32_t)param_1->f_8c) < ((int32_t)1))
    {
        param_2->f_0 = iVar1;
        return;
    }
    param_2->f_0 = (uint32_t)((uint32_t)iVar1 + param_1->f_8c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_shared_step(a0, a1, a2, a3) SqskSkeleton_in_file_sqskSkeleton_shared_step((struct o_10291760_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
