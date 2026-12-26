/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"
#include "WeatherRes_FindNeighbor_1018a0f0.h"
#include "YmCombineWeather_YmCombineWeather_set_prev_weather_1018a310.h"

void YmCombineWeather_fn_1018a2c0(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = WeatherRes_FindNeighbor(XI_CAST(unsigned char *, in_ecx), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (iVar1 != 0) {
        (YmCombineWeather_YmCombineWeather_set_prev_weather(XI_CAST(uint32_t *, in_esi), iVar1), 0u);
      }
      return;
/* COW_LIFTED END */
}
