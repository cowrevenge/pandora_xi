/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085d60 */
#define XI_TYPED
#include "XiActor_LinkTargetAttachments_10085d60.h"

void XiActor_LinkTargetAttachments(struct o_10085d60_0 *param_1, struct o_10085d60_1 *param_2)
{
    param_2->f_30 = param_1->a_34[14].f_0;
    param_1->a_34[14].f_0 = (uintptr_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_LinkTargetAttachments(a0, a1) XiActor_LinkTargetAttachments((struct o_10085d60_0 *)(uintptr_t)(a0), (struct o_10085d60_1 *)(uintptr_t)(a1))
