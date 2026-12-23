/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325c6c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_i64toa_10325c6c_10325c6c.h"
#include "x64toa_10325c9d.h"

void free_i64toa_10325c6c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
        uVar1 = 1;
      }
      (x64toa(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, param_4, uVar1, param_3, uVar1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
