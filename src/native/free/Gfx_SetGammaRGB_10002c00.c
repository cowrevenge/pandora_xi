/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_SetGammaRGB_10002c00.h"
#include "GammaRamp_SetRGB_100170a0.h"

void Gfx_SetGammaRGB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        GammaRamp_SetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), param_1, param_2, param_3);
    }
    return;
}
