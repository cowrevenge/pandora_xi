/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efd3a */
#define XI_TYPED
#include "D3DX_png_get_valid_102efd3a.h"

uintptr_t D3DX_png_get_valid(uint32_t arg3, uintptr_t edx0, uintptr_t arg_0x4, struct o_10004a80_1 *arg_0x8, uintptr_t *out_edx)
{
    uintptr_t result;
    uintptr_t arg1 = arg_0x4;
    if (arg1 == 0)
    {
        result = 0u;
    }
    else
    {
        struct o_10004a80_1 *arg2 = arg_0x8;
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
#define D3DX_png_get_valid(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)D3DX_png_get_valid((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (struct o_10004a80_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
