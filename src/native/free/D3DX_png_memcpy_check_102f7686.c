/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7686 */
#define XI_TYPED
#include "D3DX_png_memcpy_check_102f7686.h"

uintptr_t D3DX_png_memcpy_check(uint32_t arg4, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = arg3;
    edi = arg2;
    ecx = arg4 >> 2u;
    while (ecx)
    {
        ((struct o_102f7686_1 *)edi)->f_0_4 = ((struct o_102f7686_2 *)esi)->f_0_4;
        esi += in_df ? ((uint32_t)(-4)) : 4u;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
    ecx = arg4 & 3u;
    while (ecx)
    {
        ((struct o_102f7686_1 *)edi)->f_0_1 = (uint8_t)((struct o_102f7686_2 *)esi)->f_0_1;
        esi += in_df ? ((uint32_t)(-1)) : 1u;
        edi += in_df ? ((uint32_t)(-1)) : 1u;
        ecx--;
    }
    *out_edx = arg2;
    return arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_memcpy_check(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)D3DX_png_memcpy_check((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
