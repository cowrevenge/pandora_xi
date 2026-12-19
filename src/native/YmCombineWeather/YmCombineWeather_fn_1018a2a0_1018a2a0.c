/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_YmCombineWeather_set_current_weather_1018a300.h"

void YmCombineWeather_fn_1018a2a0(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall(0x10189e30u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (16))));
      if (iVar1 != 0) {
        (YmCombineWeather_YmCombineWeather_set_current_weather(XI_CAST(uint32_t *, in_esi), iVar1), 0u);
      }
      return;
/* COW_LIFTED END */
}
