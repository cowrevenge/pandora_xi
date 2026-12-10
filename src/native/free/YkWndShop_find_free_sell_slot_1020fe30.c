/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fe30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_find_free_sell_slot_1020fe30.h"

void YkWndShop_find_free_sell_slot(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      do {
        if (xi_ld16(XI_PTR(unsigned char *, param_1 + iVar1 * 2)) == 0) {
          *out_eax = (uint32_t)(iVar1); return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x51);
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
