/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_GetGammaRGB_10002d20.h"
#include "GammaRamp_GetRGB_100170d0.h"

void Gfx_GetGammaRGB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1045666cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0) {
        (GammaRamp_GetRGB(XI_CAST(uint32_t *, ((*out_eax) + 500u)), XI_CAST(uint32_t *, param_1), XI_CAST(uint32_t *, param_2), XI_CAST(uint32_t *, param_3)), 0u);
      }
      return;
/* COW_LIFTED END */
}
