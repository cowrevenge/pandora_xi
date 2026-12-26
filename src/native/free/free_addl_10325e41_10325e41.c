/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325e41.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_addl_10325e41_10325e41.h"

void free_addl_10325e41(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_1;
*out_eax = 0u;
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar2 = 0;
      uVar1 = param_1 + param_2;
      if ((uVar1 < param_1) || (uVar1 < param_2)) {
        uVar2 = 1;
      }
      xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
