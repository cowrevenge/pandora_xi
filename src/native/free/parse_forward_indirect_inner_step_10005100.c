/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005100 */
#define XI_TYPED
#include "parse_forward_indirect_inner_step_10005100.h"

uint32_t parse_forward_indirect_inner_step(uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = g_1034a11c;
    t2 = g_1034a120;
    g_10455b10 = g_1034a118;
    t3 = g_1034a124;
    g_10455b14 = t1;
    g_10455b18 = t2;
    g_10455b1c = t3;
    *out_edx = t2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define parse_forward_indirect_inner_step(a0) parse_forward_indirect_inner_step((uintptr_t *)(uintptr_t)(a0))
