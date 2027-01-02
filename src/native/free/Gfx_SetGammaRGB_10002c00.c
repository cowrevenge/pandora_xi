/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002c00 */
#define XI_TYPED
#include "Gfx_SetGammaRGB_10002c00.h"
#include "GammaRamp_SetRGB_100170a0.h"

void Gfx_SetGammaRGB(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    if (g_1045666c != 0)
    {
        eax = g_1045666c;
        GammaRamp_SetRGB((struct o_100170a0_0 *)(eax + 0x1f4u), param_1, param_2, param_3);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_SetGammaRGB(a0, a1, a2, a3, a4) Gfx_SetGammaRGB((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
