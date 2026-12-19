/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_ApplyAtCurrentIndex_10273d80.h"

void Chasm_ApplyAtCurrentIndex(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (20));
      if ((iVar1 < 0) || (((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (24))) <= (int32_t)(iVar1)))) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      uVar2 = pnx_gcall(0x10274390u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(iVar1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3));
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
