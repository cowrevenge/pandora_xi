/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081b30 */
#define XI_TYPED
#include "XiActor_Link_P7XiActor_10081b30.h"

void XiActor_Link_P7XiActor(struct o_10081ac0_v1 *param_1, struct o_10081b30_1 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    if ((param_2->f_88_1 & 2) == 0)
    {
        param_2->f_58 = (struct o_n17428 *)param_1;
        if (param_1->f_54 != 0)
        {
            param_1->f_54->f_58 = (struct o_n17428 *)param_2;
        }
        param_2->f_54 = param_1->f_54;
        param_1->f_54 = (struct o_n17658 *)param_2;
        param_2->f_88_4 = (uint32_t)((uint32_t)param_2->f_88_4 | 2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_Link_P7XiActor(a0, a1, a2) XiActor_Link_P7XiActor((struct o_10081ac0_v1 *)(uintptr_t)(a0), (struct o_10081b30_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
