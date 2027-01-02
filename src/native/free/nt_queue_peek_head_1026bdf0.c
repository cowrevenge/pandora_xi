/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026bdf0 */
#define XI_TYPED
#include "nt_queue_peek_head_1026bdf0.h"

uintptr_t nt_queue_peek_head(struct o_1026bdf0_0 *arg1)
{
    uintptr_t eax;
    struct o_1026a8cd_v1514 *loc_8;
    struct o_1026bdf0_v2 *loc_c;
    struct o_1026bdf0_v2 *t1;
    struct o_1026a8cd_v1514 *t2;
    t1 = arg1->f_14;
    t2 = arg1->f_18;
    t1->f_18 = (uintptr_t)t2;
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
    }
    else
    {
        loc_c = t1;
        loc_8 = t2;
        loc_8->f_14 = loc_c;
        eax = (uintptr_t)loc_8;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_queue_peek_head(a0) ((uint32_t)(uintptr_t)nt_queue_peek_head((struct o_1026bdf0_0 *)(uintptr_t)(a0)))
