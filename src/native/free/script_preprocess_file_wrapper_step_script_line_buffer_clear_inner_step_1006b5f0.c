/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step_1006b5f0.h"

void script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = 0;
      cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      while ((cVar1 != '\0' && (iVar2 = iVar2 + 1, cVar1 != '.'))) {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar2)));
      }
      if (param_2 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(param_1 + iVar2); return;
      }
      param_1 = param_1 + iVar2;
      iVar2 = (int)param_2 - (int)param_1;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        xi_st8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar2)), (uint8_t)(cVar1));
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
