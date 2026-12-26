/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101893a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiWeather_ctor_thunk_101893a0.h"
#include "WeatherRes_InitKeyDefaults_10189400.h"

void XiWeather_ctor_thunk(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
*out_ecx = 0x1065ca58u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (WeatherRes_InitKeyDefaults(0x1065ca58u, &pnx_callee_eax), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
