/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"

void YkWndSearchMenuZone_CloseWindow(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint8_t *)((char *)(param_1) + 108u)) == '\x01') || ((*(uint8_t *)((char *)(param_1) + 108u)) == '\x02')) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
