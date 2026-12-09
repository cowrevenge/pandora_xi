/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipInspectOption_100e5790.h"

void gcEquipInspectOption(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == -0x19a54)) ||
         (((int8_t)(-1) < (int8_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105764)))))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d28); return;
/* COW_LIFTED END */
}
