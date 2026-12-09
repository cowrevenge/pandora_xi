/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101072d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_LookupMaskedTable_101072d0.h"

void NetCellFont_LookupMaskedTable(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    piVar1 = (uint32_t)(param_3 + (param_1 & param_2 & 0xffff) * 0xc);
      iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (8));
      if (iVar2 == 0) {
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
