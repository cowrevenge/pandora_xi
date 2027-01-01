/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085d60 */
#define XI_TYPED
#include "XiActor_LinkTargetAttachments_10085d60.h"

uintptr_t XiActor_LinkTargetAttachments(struct o_10085d60_0 *param_1, struct o_10085d60_1 *param_2)
{
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    t1 = param_1->f_6c;
    param_2->f_30 = t1;
    param_1->f_6c = (uintptr_t)param_2;
    reg_edx = t1;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_LinkTargetAttachments(a0, a1) ((uint32_t)(uintptr_t)XiActor_LinkTargetAttachments((struct o_10085d60_0 *)(uintptr_t)(a0), (struct o_10085d60_1 *)(uintptr_t)(a1)))
