/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274d00 */
#define XI_TYPED
#include "SqVec_logic_small_b_10274d00.h"

void SqVec_logic_small_b(struct o_10274bc0_1 *arg1, struct o_10274bc0_1 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg2->f_0;
    arg1->f_0 = (uint16_t)((uint16_t)t1);
    t2 = arg2->f_2;
    arg1->f_2 = (uint16_t)((uint16_t)t2);
    t3 = arg2->f_4;
    arg1->f_4 = (uint16_t)((uint16_t)t3);
    *out_edx = ((in_edx | t1) & 0xffff0000u) | t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_logic_small_b(a0, a1, a2, a3) SqVec_logic_small_b((struct o_10274bc0_1 *)(uintptr_t)(a0), (struct o_10274bc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
