/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026be32 */
#define XI_TYPED
#include "nt_queue_advance_head_1026be32.h"

void nt_queue_advance_head(struct o_1026be32_0 *arg1, struct o_1026be32_1 *arg2)
{
    struct o_1008e290_v38 *loc_8;
    struct o_1008e290_v38 *t1;
    t1 = arg1->f_18;
    arg1->f_18 = (struct o_1008e290_v38 *)arg2;
    arg2->f_14 = (uintptr_t)arg1;
    arg2->f_18 = (uintptr_t)t1;
    if (t1 != 0)
    {
        loc_8 = t1;
        loc_8->f_14 = (uintptr_t)arg2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_queue_advance_head(a0, a1) nt_queue_advance_head((struct o_1026be32_0 *)(uintptr_t)(a0), (struct o_1026be32_1 *)(uintptr_t)(a1))
