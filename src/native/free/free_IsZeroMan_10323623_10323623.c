/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323623.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_IsZeroMan_10323623_10323623.h"

void free_IsZeroMan_10323623(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) != 0) {
          *out_eax = (uint32_t)(0); return;
        }
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 4u * (uint32_t)(1);
      } while (iVar1 < 3);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
