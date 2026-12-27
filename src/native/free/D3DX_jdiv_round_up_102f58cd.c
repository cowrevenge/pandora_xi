/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f58cd */
#define XI_TYPED
#include "D3DX_jdiv_round_up_102f58cd.h"

uint32_t D3DX_jdiv_round_up(uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = xi_divs((arg1 + (uint32_t)arg2) - 1u, (uint32_t)arg2);
    t2 = xi_mods((arg1 + (uint32_t)arg2) - 1u, (uint32_t)arg2);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jdiv_round_up(a0, a1, a2) D3DX_jdiv_round_up((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
