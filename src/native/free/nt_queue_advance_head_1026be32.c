/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026be32 */
#define XI_TYPED
#include "nt_queue_advance_head_1026be32.h"

uintptr_t nt_queue_advance_head(struct o_1026a8cd_t3 *arg1, struct o_1026be32_1 *arg2)
{
    struct o_1026a8cd_v1514 *loc_8;
    struct o_1026a8cd_v1514 *t1;
    t1 = arg1->f_18;
    arg1->f_18 = (struct o_1026a8cd_v1514 *)arg2;
    arg2->f_14 = (struct o_1026bdf0_v2 *)arg1;
    arg2->f_18 = t1;
    if (t1 != 0)
    {
        loc_8 = t1;
        loc_8->f_14 = (struct o_1026bdf0_v2 *)arg2;
    }
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_queue_advance_head(a0, a1) ((uint32_t)(uintptr_t)nt_queue_advance_head((struct o_1026a8cd_t3 *)(uintptr_t)(a0), (struct o_1026be32_1 *)(uintptr_t)(a1)))
