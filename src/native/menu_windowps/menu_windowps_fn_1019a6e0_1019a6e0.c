/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "config_get_value_10193850.h"

void menu_windowps_fn_1019a6e0(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (config_get_value(185u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(uVar1));
      uVar1 = (config_get_value(186u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(uVar1));
      uVar1 = (config_get_value(187u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(uVar1));
      uVar1 = (config_get_value(188u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
