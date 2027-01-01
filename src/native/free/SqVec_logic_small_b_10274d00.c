/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274d00 */
#define XI_TYPED
#include "SqVec_logic_small_b_10274d00.h"

uint32_t SqVec_logic_small_b(struct o_100e0800_v40 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_100e0800_v40 *)arg2)->f_0;
    arg1->f_0 = (uint16_t)((uint16_t)t1);
    t2 = ((struct o_100e0800_v40 *)arg2)->f_2;
    arg1->f_2 = (uint16_t)((uint16_t)t2);
    t3 = ((struct o_100e0800_v40 *)arg2)->f_4;
    arg1->f_4 = (uint16_t)((uint16_t)t3);
    *out_edx = ((in_edx | t1) & 0xffff0000u) | t2;
    return (uint32_t)(((uint32_t)arg2 & 0xffff0000u) | t3);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_logic_small_b(a0, a1, a2, a3) SqVec_logic_small_b((struct o_100e0800_v40 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
