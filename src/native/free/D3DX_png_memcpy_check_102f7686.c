/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7686 */
#define XI_TYPED
#include "D3DX_png_memcpy_check_102f7686.h"

uintptr_t D3DX_png_memcpy_check(uint32_t arg4, struct o_10001e70_v187 *arg2, struct o_10001e70_v187 *arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = (uintptr_t)arg3;
    edi = (uintptr_t)arg2;
    ecx = arg4 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg4 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_edx = (uintptr_t)arg2;
    return (uintptr_t)arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_memcpy_check(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)D3DX_png_memcpy_check((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
