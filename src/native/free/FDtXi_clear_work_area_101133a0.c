/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101133a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_clear_work_area_101133a0.h"

void FDtXi_clear_work_area(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi)
{
*out_ecx = 269u;
*out_eax = 0u;
*out_edi = 0x104e1710u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = 0x104e1710u;
      for (iVar1 = 0x10d; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 1;
      }
      return;
/* COW_LIFTED END */
}
