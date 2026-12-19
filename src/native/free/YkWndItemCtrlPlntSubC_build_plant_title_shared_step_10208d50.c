/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlPlntSubC_build_plant_title_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        operator_delete(in_eax, in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (33), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
