/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102303b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_Reset_wrapper_102303b0.h"
#include "MenuPanels_Reset_10230410.h"

void MenuPanels_Reset_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (8), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (27), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (30), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (31), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033c718u));
      (MenuPanels_Reset(param_1, &pnx_callee_ebx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
