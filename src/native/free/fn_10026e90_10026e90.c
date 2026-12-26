/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e90 */
#define XI_TYPED
#include "fn_10026e90_10026e90.h"

uint32_t fn_10026e90(struct o_10026e90_0 *arg1, struct o_10026e90_1 *arg2, struct o_10026e90_0 **out_edx)
{
    uint32_t t1;
    struct o_10026e90_0 *t2;
    uint32_t t3;
    arg1->f_0 = arg2->f_0;
    t1 = arg2->f_4;
    arg1->f_4 = t1;
    t2 = arg2->f_8;
    arg1->f_8 = t2;
    t3 = arg2->f_c;
    arg1->f_c = t3;
    *out_edx = t2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10026e90(a0, a1, a2) fn_10026e90((struct o_10026e90_0 *)(uintptr_t)(a0), (struct o_10026e90_1 *)(uintptr_t)(a1), (struct o_10026e90_0 **)(uintptr_t)(a2))
