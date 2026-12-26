/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100849c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_set_attachment_flag_bit7_100849c0.h"

void XiActor_XiActor_set_attachment_flag_bit7(uint32_t *param_1, uint32_t param_2, uint32_t *out_edx)
{
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 136u) = (uint32_t)(uintptr_t)((param_2 << 7 ^ (*(uint32_t *)((char *)(param_1) + 136u))) & 0x80 ^ (*(uint32_t *)((char *)(param_1) + 136u)));
;
      return;
/* COW_LIFTED END */
}
