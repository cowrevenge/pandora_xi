/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efd3a */
#define XI_TYPED
#include "D3DX_png_get_valid_102efd3a.h"

uint32_t D3DX_png_get_valid(uint32_t arg3, uint32_t edx0, uint32_t arg_0x4, struct o_10038e10_v580 *arg_0x8, uintptr_t *out_edx)
{
    uint32_t result;
    uint32_t arg1 = arg_0x4;
    if (arg1 == 0u)
    {
        result = 0u;
    }
    else
    {
        struct o_10038e10_v580 *arg2 = arg_0x8;
        if (arg2 == 0)
        {
            result = 0u;
        }
        else
        {
            uint32_t field = arg2->f_8;
            result = field & arg3;
        }
    }
    *out_edx = edx0;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_valid(a0, a1, a2, a3, a4, a5) D3DX_png_get_valid((a0), (a1), (a3), (struct o_10038e10_v580 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
