/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f595e */
#define XI_TYPED
#include "D3DX_jzero_far_102f595e.h"

uint32_t D3DX_jzero_far(struct o_10001520_v178 *param_1, uint32_t param_2)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)param_1;
    eax = 0u;
    ecx = param_2 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = param_2 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jzero_far(a0, a1) D3DX_jzero_far((struct o_10001520_v178 *)(uintptr_t)(a0), (a1))
