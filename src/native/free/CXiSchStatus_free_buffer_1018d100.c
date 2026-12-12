/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_free_buffer_1018d100.h"

void CXiSchStatus_free_buffer(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336868u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
