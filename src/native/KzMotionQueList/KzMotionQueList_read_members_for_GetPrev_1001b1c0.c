/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b1c0 */
#define XI_TYPED
#include "KzMotionQueList_read_members_for_GetPrev_1001b1c0.h"

void KzMotionQueList_read_members_for_GetPrev(struct o_1001b1c0_0 *param_1, struct o_1001b1c0_1 *param_2, struct o_1001b1c0_1 **out_eax)
{
    struct o_1001b1c0_1 *iVar1;
    struct o_1001b1c0_1 *iVar2;
    iVar2 = param_1->f_4;
    do
    {
        iVar1 = iVar2;
        if (iVar1 == 0)
        {
            *out_eax = 0;
            return;
        }
        iVar2 = iVar1->f_4;
    }
    while (iVar1->f_4 != param_2);
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_read_members_for_GetPrev(a0, a1, a2) KzMotionQueList_read_members_for_GetPrev((struct o_1001b1c0_0 *)(uintptr_t)(a0), (struct o_1001b1c0_1 *)(uintptr_t)(a1), (struct o_1001b1c0_1 **)(uintptr_t)(a2))
