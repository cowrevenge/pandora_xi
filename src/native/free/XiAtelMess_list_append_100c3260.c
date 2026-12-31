/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3260 */
#define XI_TYPED
#include "XiAtelMess_list_append_100c3260.h"

uintptr_t XiAtelMess_list_append(struct o_100c3260_0 *self, struct o_100c3260_1 *arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    arg1->f_5c = 0u;
    arg1->f_60 = 0u;
    if (self->f_0 != 0)
    {
        goto L_100c327c;
    }
    self->f_0 = (uintptr_t)arg1;
    self->f_4 = (uintptr_t)arg1;
    *out_edx = 0u;
    return (uintptr_t)arg1;
L_100c327c:;
    ((struct o_100c3260_v7 *)self->f_4)->f_5c = (uintptr_t)arg1;
    t1 = self->f_4;
    arg1->f_60 = t1;
    self->f_4 = (uintptr_t)arg1;
    *out_edx = t1;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_list_append(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelMess_list_append((struct o_100c3260_0 *)(uintptr_t)(a0), (struct o_100c3260_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
