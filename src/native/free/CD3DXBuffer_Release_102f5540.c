/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBuffer_Release_102f5540.h"

void CD3DXBuffer_Release(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      iVar1 = iVar2 + -1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar1));
      if (iVar2 == 1) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 1u, 1u);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
