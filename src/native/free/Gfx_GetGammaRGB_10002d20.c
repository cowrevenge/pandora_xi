/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_GetGammaRGB_10002d20.h"
#include "GammaRamp_GetRGB_100170d0.h"

void Gfx_GetGammaRGB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        *out_eax = eax;
        *out_edx = param_2;
        t1 = GammaRamp_GetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), XI_CAST(uint32_t *, param_1), XI_CAST(uint32_t *, param_2), XI_CAST(uint32_t *, param_3));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    { *out_eax = eax; return; }
}
