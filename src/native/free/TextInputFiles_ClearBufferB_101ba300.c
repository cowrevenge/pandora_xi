/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ClearBufferB_101ba300.h"

void TextInputFiles_ClearBufferB(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) != 0) {
        pnx_gcall_at(pnx_esp, 0x101907d0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_eax));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
