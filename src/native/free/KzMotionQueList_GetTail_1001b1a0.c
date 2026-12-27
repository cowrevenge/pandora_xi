/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b1a0 */
#define XI_TYPED
#include "KzMotionQueList_GetTail_1001b1a0.h"

void KzMotionQueList_GetTail(struct o_1001b1a0_0 *param_1, uintptr_t *out_eax)
{
    struct o_1001b1a0_v0 *iVar1;
    uintptr_t iVar2;
    iVar2 = (uintptr_t)param_1->a_0[0].start;
    do
    {
        iVar1 = ((struct o_1001b1a0_v0 *)iVar2);
        if (iVar1 == 0)
        {
            *out_eax = 0;
            return;
        }
        iVar2 = (uintptr_t)iVar1->f_4;
    }
    while (iVar1->f_4 != 0);
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_GetTail(a0, a1) KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
