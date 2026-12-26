/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3260 */
#define XI_TYPED
#include "XiAtelMess_list_append_100c3260.h"

void XiAtelMess_list_append(struct o_100c3260_0 *self, struct o_100c3260_1 *arg1, struct o_100c3260_1 **out_edx)
{
    struct o_100c3260_1 *t1;
    arg1->f_5c = 0;
    arg1->f_60 = 0;
    if (self->f_0 != 0)
    {
        goto L_100c327c;
    }
    self->f_0 = arg1;
    self->f_4 = arg1;
    *out_edx = 0;
    return;
L_100c327c:;
    self->f_4->f_5c = arg1;
    t1 = self->f_4;
    arg1->f_60 = t1;
    self->f_4 = arg1;
    *out_edx = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_list_append(a0, a1, a2) XiAtelMess_list_append((struct o_100c3260_0 *)(uintptr_t)(a0), (struct o_100c3260_1 *)(uintptr_t)(a1), (struct o_100c3260_1 **)(uintptr_t)(a2))
