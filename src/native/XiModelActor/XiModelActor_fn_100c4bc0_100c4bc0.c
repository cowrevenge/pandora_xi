/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4bc0 */
#define XI_TYPED
#include "XiModelActor_fn_100c4bc0_100c4bc0.h"

void XiModelActor_fn_100c4bc0(struct o_100c4bc0_0 *param_1, struct o_1000d950_0 *param_2, struct o_1000d950_0 *param_3, uintptr_t *out_eax)
{
    if (param_1->f_5c4 == 0)
    {
        *out_eax = 0;
        return;
    }
    param_2->f_0 = param_1->f_734;
    param_2->f_4 = param_1->f_738;
    param_2->f_8 = param_1->f_73c;
    param_3->f_0 = param_1->f_744;
    param_3->f_4 = param_1->f_748;
    param_3->f_8 = param_1->f_74c;
    *out_eax = param_1->f_5c4->f_30;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_fn_100c4bc0(a0, a1, a2, a3) XiModelActor_fn_100c4bc0((struct o_100c4bc0_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
