/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step_10014e20.h"

void SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_4;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 772u) = (uint32_t)((uint32_t)(((uint32_t)(param_2) & 0xffu) << 8 | ((uint32_t)(param_3) & 0xffu)) << 8 | param_4 & 0xff);
;
      return;
/* COW_LIFTED END */
}
