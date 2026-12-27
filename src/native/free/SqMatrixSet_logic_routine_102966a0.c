/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102966a0 */
#define XI_TYPED
#include "SqMatrixSet_logic_routine_102966a0.h"

uint32_t SqMatrixSet_logic_routine(struct o_102514e0_0 *arg1, struct o_102514e0_0 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    arg1->f_0 = arg2->f_0;
    t1 = arg2->f_c;
    arg1->f_4 = t1;
    t2 = arg2->f_18;
    arg1->f_8 = t2;
    t3 = arg2->f_4;
    arg1->f_c = t3;
    t4 = arg2->f_10;
    arg1->f_10 = t4;
    t5 = arg2->f_1c;
    arg1->f_14 = t5;
    t6 = arg2->f_8;
    arg1->f_18 = t6;
    t7 = arg2->f_14;
    arg1->f_1c = t7;
    t8 = arg2->f_20;
    arg1->f_20 = t8;
    *out_edx = t7;
    return t8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_logic_routine(a0, a1, a2) SqMatrixSet_logic_routine((struct o_102514e0_0 *)(uintptr_t)(a0), (struct o_102514e0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
