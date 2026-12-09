/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_miss00_fn_1022b260_1022b260.h"

void menu_miss00_fn_1022b260()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = (uint32_t)0x106671e0u;
      for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 1;
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      return;
/* COW_LIFTED END */
}
