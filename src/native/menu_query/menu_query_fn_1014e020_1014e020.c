/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014e020_1014e020.h"
#include "menu_query_fn_1014e050_1014e050.h"

void menu_query_fn_1014e020(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = 0x20;
      iVar2 = (int)param_1 + 0x13c;
      do {
        (menu_query_fn_1014e050(iVar2, 0u), 0u);
        iVar2 = iVar2 + 0x20;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (1340), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
