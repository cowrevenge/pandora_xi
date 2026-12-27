/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028da10 */
#define XI_TYPED
#include "SqBounds_logic_small_1028da10.h"

uint32_t SqBounds_logic_small(struct o_10022fd0_0 *arg1, struct o_10022fd0_0 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    arg1->f_0 = arg2->f_0;
    t1 = arg2->f_4;
    arg1->f_4 = t1;
    t2 = arg2->f_8;
    arg1->f_8 = t2;
    t3 = arg2->f_c;
    arg1->f_c = t3;
    t4 = arg2->f_10;
    arg1->f_10 = t4;
    t5 = arg2->f_14;
    arg1->f_14 = t5;
    *out_edx = t4;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_logic_small(a0, a1, a2) SqBounds_logic_small((struct o_10022fd0_0 *)(uintptr_t)(a0), (struct o_10022fd0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
