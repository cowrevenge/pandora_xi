/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_YkWndSearchMain_is_anonymous_search_1020c440.h"

void YkWndSearchMain_YkWndSearchMain_is_anonymous_search(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 1;
      if ((((*(uint32_t *)((char *)(param_1) + 88u)) != 1) || (((*(uint8_t *)((char *)(param_1) + 92u)) & 0x40) == 0)) ||
         ((*(uint32_t *)((char *)(param_1) + 188u)) != 0x20000000)) {
        uVar1 = 0;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
