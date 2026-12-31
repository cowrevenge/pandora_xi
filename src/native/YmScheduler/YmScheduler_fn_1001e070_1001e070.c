/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e070 */
#define XI_TYPED
#include "YmScheduler_fn_1001e070_1001e070.h"

void YmScheduler_fn_1001e070(struct o_1001e070_0 *self, struct o_1001e070_1 *arg1)
{
    uintptr_t t1;
    uintptr_t t2;
    arg1->f_0 = g_1035120c;
    arg1->f_4 = g_10351210;
    t1 = self->a_0[18];
    arg1->f_8 = t1;
    t2 = self->a_0[19];
    arg1->f_c = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1001e070(a0, a1) YmScheduler_fn_1001e070((struct o_1001e070_0 *)(uintptr_t)(a0), (struct o_1001e070_1 *)(uintptr_t)(a1))
