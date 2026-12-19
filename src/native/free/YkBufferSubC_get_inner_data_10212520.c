/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBufferSubC_get_inner_data_10212520.h"

void YkBufferSubC_get_inner_data(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (4))), 0x10u, 0u, 0u, 0u, 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (4))); return;
/* COW_LIFTED END */
}
