/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f766d */
#define XI_TYPED
#include "D3DX_png_free_102f766d.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#define fn_10312eed(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t D3DX_png_free(uintptr_t param1, uintptr_t param2, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if ((param1 != 0) && (param2 != 0))
    {
        *out_eax = (fn_10312eed((uintptr_t)((void *)(*out_ecx)), param2, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_ecx, out_edx), 0u);
        *out_ecx = param2;
        *out_edx = (uint32_t)(*out_edx);
    }
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)D3DX_png_free((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
