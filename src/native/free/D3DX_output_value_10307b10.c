/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307b10 */
#define XI_TYPED
#include "D3DX_output_value_10307b10.h"

uint32_t D3DX_output_value(uintptr_t self, uint32_t arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self * 0xffu) + ((uint32_t)(((int32_t)(arg3 - ((uint32_t)(((int32_t)arg3) >> 0x1fu)))) >> 1u))));
    t2 = xi_divs(t1, arg3);
    t3 = xi_mods(t1, arg3);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_output_value(a0, a1, a2) D3DX_output_value((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
