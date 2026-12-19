/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102586d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void TargetMenuSubB_wraps_Assign_cstr(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_3));
      (XiString_Assign_cstr(param_4, (param_1 + 12u), (*out_edx)), 0u);
      return;
/* COW_LIFTED END */
}
