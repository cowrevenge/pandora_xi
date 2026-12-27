/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085d50 */
#define XI_TYPED
#include "XiActor_LinkCasterAttachments_10085d50.h"

void XiActor_LinkCasterAttachments(struct o_10085510_0 *param_1, struct o_10085d50_1 *param_2)
{
    param_2->f_2c = param_1->a_34[13].f_0;
    param_1->a_34[13].f_0 = (uintptr_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_LinkCasterAttachments(a0, a1) XiActor_LinkCasterAttachments((struct o_10085510_0 *)(uintptr_t)(a0), (struct o_10085d50_1 *)(uintptr_t)(a1))
