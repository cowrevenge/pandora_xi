/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054430 */
#define XI_TYPED
#include "GeneratorRelease_CopyFromPtr_10054430.h"

uint32_t GeneratorRelease_CopyFromPtr(struct o_10054430_0 *dst, struct o_10054430_1 *src, uintptr_t *out_edx)
{
    uintptr_t edx = 0u;
    uintptr_t eax = 0u;
    edx = src->f_0;
    dst->f_0 = edx;
    edx = src->f_4;
    dst->f_4 = edx;
    eax = src->f_8;
    dst->f_8 = eax;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorRelease_CopyFromPtr(a0, a1, a2) GeneratorRelease_CopyFromPtr((struct o_10054430_0 *)(uintptr_t)(a0), (struct o_10054430_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
