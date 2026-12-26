/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_SetGammaRGB_10002c00.h"
#include "GammaRamp_SetRGB_100170a0.h"

void Gfx_SetGammaRGB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1045666cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0) {
        (GammaRamp_SetRGB(XI_CAST(uint32_t *, ((*out_eax) + 500u)), param_1, param_2, param_3), 0u);
      }
      return;
/* COW_LIFTED END */
}
