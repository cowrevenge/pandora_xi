/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Settings_CacheValues_1019d8b0.h"
#include "config_get_value_10193850.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

void Settings_CacheValues(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = menu_conf3win_fn_101addc0(0x646e6977, 0x19b, param_1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(uVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (36), (uint8_t)(0));
      uVar1 = (config_get_value(168u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(uVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(0));
      uVar1 = (config_get_value(171u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(uVar1));
      uVar1 = (config_get_value(172u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(uVar1));
      uVar1 = (config_get_value(173u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(uVar1));
      uVar1 = (config_get_value(175u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (40))));
      return;
/* COW_LIFTED END */
}
