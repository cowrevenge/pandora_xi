/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_shared_step_c_10064410.h"

void script_eval_logical_expression_shared_step_c(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    char cVar2;
    cVar2 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      if (((('/' < cVar2) && (cVar2 < ':')) || (cVar2 == '-')) || (cVar2 == '+')) {
        while (cVar2 != '\0') {
          if (cVar2 == '.') {
            *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          cVar2 = xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0));
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
