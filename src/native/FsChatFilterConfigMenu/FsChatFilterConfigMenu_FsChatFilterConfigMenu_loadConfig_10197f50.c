/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_loadConfig_10197f50.h"
#include "config_get_value_10193850.h"

void FsChatFilterConfigMenu_FsChatFilterConfigMenu_loadConfig(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (config_get_value(50u, (*out_eax), param_1, (*out_edx), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(uVar1));
      uVar1 = (config_get_value(51u, (*out_eax), (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(uVar1));
      uVar1 = (config_get_value(52u, (*out_eax), (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(uVar1));
      uVar1 = (config_get_value(53u, (*out_eax), (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(uVar1));
      uVar1 = (config_get_value(71u, (*out_eax), (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(0x37); return;
/* COW_LIFTED END */
}
