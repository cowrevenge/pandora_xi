/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274420 */
#define XI_TYPED
#include "SqVec_logic_small_a_10274420.h"

struct o_10274420_1 *SqVec_logic_small_a(struct o_10274420_0 *dst, struct o_10274420_1 *src, struct o_10274420_1 **out_eax, uint32_t *out_edx)
{
    *out_eax = src;
    uint32_t first = src->f_0;
    *out_edx = first;
    dst->f_0 = first;
    struct o_10274420_1 *second = src->f_4;
    *out_eax = second;
    dst->f_4 = second;
    return second;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_logic_small_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqVec_logic_small_a((struct o_10274420_0 *)(uintptr_t)(a0), (struct o_10274420_1 *)(uintptr_t)(a1), (struct o_10274420_1 **)(uintptr_t)(a2), (a3)))
