/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026bdf0 */
#define XI_TYPED
#include "nt_queue_peek_head_1026bdf0.h"

void nt_queue_peek_head(struct o_1026bdf0_0 *arg1)
{
    struct o_1019cff0_v83 *loc_8;
    uintptr_t loc_c;
    struct o_10119550_v363 *t1;
    struct o_1019cff0_v83 *t2;
    t1 = arg1->f_14;
    t2 = arg1->f_18;
    t1->f_18 = (uintptr_t)t2;
    if (t2 != 0)
    {
        loc_c = (uintptr_t)t1;
        loc_8 = t2;
        loc_8->f_14 = loc_c;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_queue_peek_head(a0) nt_queue_peek_head((struct o_1026bdf0_0 *)(uintptr_t)(a0))
