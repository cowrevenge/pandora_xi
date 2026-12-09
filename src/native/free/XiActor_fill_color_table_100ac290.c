/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fill_color_table_100ac290.h"

void XiActor_fill_color_table(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st8(XI_PTR(unsigned char *, param_1) + (1061), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1032), (uint32_t)(param_2));
      puVar1 = (uint32_t)(param_1 + 0x108);
      iVar2 = 0x30;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(param_2));
        puVar1 = puVar1 + 4u * (uint32_t)(4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
