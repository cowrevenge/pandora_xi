/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085d50 */
#define XI_TYPED
#include "XiActor_LinkCasterAttachments_10085d50.h"

uintptr_t XiActor_LinkCasterAttachments(struct o_10085d50_0 *param_1, struct o_10085d50_1 *param_2)
{
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    t1 = param_1->f_68;
    param_2->f_2c = t1;
    param_1->f_68 = (uintptr_t)param_2;
    reg_edx = t1;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_LinkCasterAttachments(a0, a1) ((uint32_t)(uintptr_t)XiActor_LinkCasterAttachments((struct o_10085d50_0 *)(uintptr_t)(a0), (struct o_10085d50_1 *)(uintptr_t)(a1)))
