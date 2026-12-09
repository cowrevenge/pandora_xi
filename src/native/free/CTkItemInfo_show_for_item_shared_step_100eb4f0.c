/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"

void CTkItemInfo_show_for_item_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) && (param_1 != 0)) {
        iVar1 = 0;
        iVar2 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9868 + (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (2)) * 0x2c;
        do {
          if (param_1 == iVar2) {
            *out_eax = (uint32_t)(iVar1); return;
          }
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 0xdec;
        } while (iVar1 < 0x12);
      }
      *out_eax = (uint32_t)(0x12); return;
/* COW_LIFTED END */
}
