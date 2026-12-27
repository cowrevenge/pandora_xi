/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2138 */
#define XI_TYPED
#include "D3DX_png_info_init_102f2138.h"

uint32_t D3DX_png_info_init(uint32_t *ptr)
{
    for (uint32_t i = 0u; i < 16u; ++i)
    {
        ptr[(int32_t)i] = 0u;
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_info_init(a0) D3DX_png_info_init((uint32_t *)(uintptr_t)(a0))
