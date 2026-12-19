/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102501b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_RenderIfEnabled_102501b0.h"

void StAvatar_RenderIfEnabled(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall(0x102750b0u, 0x0u, 0u, 0u, 0u, 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(uVar1));
      if (param_2 == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      pnx_gcall(0x102501e0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (44))));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
