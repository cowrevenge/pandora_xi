/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c6c0 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

void SqskSkeleton_in_file_sqskSkeleton_shared_step_a(struct o_1027c6c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = 1u;
    uintptr_t iVar1;
    uint32_t iVar2;
    iVar2 = 1;
    for (iVar1 = (uintptr_t)param_1->f_68; ((struct o_1027c6c0_0 *)iVar1) != 0; iVar1 = (uintptr_t)((struct o_1027c6c0_0 *)iVar1)->f_68)
    {
        iVar2 = iVar2 + 1;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_shared_step_a(a0, a1, a2) SqskSkeleton_in_file_sqskSkeleton_shared_step_a((struct o_1027c6c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
