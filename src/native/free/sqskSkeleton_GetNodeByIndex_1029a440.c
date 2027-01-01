/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a440 */
#define XI_TYPED
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

void sqskSkeleton_GetNodeByIndex(struct o_1029a440_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if ((((param_1 == 0) || (iVar1 = (uintptr_t)param_1->f_1c, iVar1 == 0)) || (((int32_t)param_2) < 0)) || (((int32_t)((int32_t)((struct o_1029a440_v4 *)iVar1)->a_0[10])) <= ((int32_t)param_2)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((int32_t)((struct o_1029a440_v4 *)iVar1)->a_0[8]) + ((uint32_t)param_2 * 0xf8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeleton_GetNodeByIndex(a0, a1, a2) sqskSkeleton_GetNodeByIndex((struct o_1029a440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
