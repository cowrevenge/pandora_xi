/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingList_100f9480.h"

void gcTrackingList(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) ||
         (puVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2d694 + param_1 * 0x18), (xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) & 0xffff) != param_1)) {
        puVar1 = (uint32_t)0x0;
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
