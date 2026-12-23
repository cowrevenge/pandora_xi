/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ede0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_fn_1020ede0_1020ede0.h"
#include "config_get_value_10193850.h"

void menu_arealist_fn_1020ede0(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (config_get_value(0x45, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 == 0) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (92), (uint8_t)(0));
        return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (92), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
