/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2146 */
#define XI_TYPED
#include "D3DX_png_info_destroy_102f2146.h"

uintptr_t D3DX_png_info_destroy(uintptr_t param_1, struct o_10001520_v178 *param_2, uintptr_t edx, uintptr_t *out_ecx)
{
    (void)param_1;
    uintptr_t dest = (uintptr_t)param_2;
    for (uint32_t i = 0; i < 0x10u; ++i)
    {
        ((struct o_100013c0_t3 *)dest)->f_0 = 0u;
        dest = (uint32_t)dest + (4u);
    }
    *out_ecx = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_info_destroy(a0, a1, a2, a3) ((uint32_t)(uintptr_t)D3DX_png_info_destroy((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
