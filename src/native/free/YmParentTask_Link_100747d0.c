/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100747d0 */
#define XI_TYPED
#include "YmParentTask_Link_100747d0.h"
#include "CMoTask_Clone_shared_step_10074850.h"

void YmParentTask_Link(struct o_100747d0_0 *self, struct o_100747d0_1 *in_edx, uintptr_t arg_0x4)
{
    struct o_10060990_3 *ecx;
    if (((struct o_10060990_3 *)arg_0x4) == 0)
    {
        goto L_100747e6;
    }
    ecx = ((struct o_10060990_3 *)arg_0x4);
    self->f_10 = (uintptr_t)ecx;
    arg_0x4 = (uintptr_t)self;
    CMoTask_Clone_shared_step((struct o_10074850_0 *)ecx, (struct o_100747f0_v29 *)in_edx);
    return;
    return;
L_100747e6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmParentTask_Link(a0, a1, a2, a3) YmParentTask_Link((struct o_100747d0_0 *)(uintptr_t)(a0), (struct o_100747d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))
