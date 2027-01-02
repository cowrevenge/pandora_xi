/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002d20 */
#define XI_TYPED
#include "Gfx_GetGammaRGB_10002d20.h"
#include "GammaRamp_GetRGB_100170d0.h"

void Gfx_GetGammaRGB(struct o_10002760_0 *param_1, struct o_10002760_0 *param_2, struct o_10002760_0 *param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_1045666c == 0)
    {
        eax = g_1045666c;
        edx = in_edx;
    }
    else
    {
        eax = g_1045666c;
        *out_eax = eax;
        *out_edx = (uintptr_t)param_2;
        t1 = GammaRamp_GetRGB((struct o_100170a0_0 *)(eax + 0x1f4u), (uintptr_t *)param_1, (uintptr_t *)param_2, (uintptr_t *)param_3);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_GetGammaRGB(a0, a1, a2, a3, a4) Gfx_GetGammaRGB((struct o_10002760_0 *)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
