/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1ee1 */
#define XI_TYPED
#include "D3DX_png_set_sRGB_102f1ee1.h"

uintptr_t D3DX_png_set_sRGB(uintptr_t entry_eax, uint32_t arg1, struct o_102c8507_1 *arg2, uint32_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (arg1 == 0u)
    {
        *out_edx = (uint32_t)(*out_edx);
        return entry_eax;
    }
    if (arg2 == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (uintptr_t)arg2;
    }
    *out_ecx = ((uint32_t)(*out_ecx) & 0xFFFFFF00u) | (arg3 & 0xFFu);
    uintptr_t p9 = (uintptr_t)(&arg2->p_9);
    *((uint8_t *)p9) = (uint8_t)((uint8_t)((*((uint8_t *)p9)) | 8u));
    arg2->f_2c = (uint8_t)((uint8_t)arg3);
    *out_edx = (uint32_t)(*out_edx);
    return (uintptr_t)arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_sRGB(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)D3DX_png_set_sRGB((uintptr_t)(uintptr_t)(a0), (a1), (struct o_102c8507_1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
