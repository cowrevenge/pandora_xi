/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ed10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "operator_delete_10311bf0.h"

void MenuPanels_forward_indirect_f_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), in_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
