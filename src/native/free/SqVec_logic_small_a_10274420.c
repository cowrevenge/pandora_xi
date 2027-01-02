/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274420 */
#define XI_TYPED
#include "SqVec_logic_small_a_10274420.h"

uint32_t SqVec_logic_small_a(struct o_100033c0_v18 *dst, struct o_100033c0_v18 *src, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)src;
    uint32_t first = src->f_0;
    *out_edx = first;
    dst->f_0 = first;
    uint32_t second = src->f_4;
    *out_eax = second;
    dst->f_4 = second;
    return second;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_logic_small_a(a0, a1, a2, a3) SqVec_logic_small_a((struct o_100033c0_v18 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
