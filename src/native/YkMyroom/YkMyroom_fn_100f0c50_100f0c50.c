/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "KmItem_fn_100fc160_100fc160.h"

void YkMyroom_fn_100f0c50(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = KmItem_fn_100fc160();
      *out_eax = (uint32_t)(uVar1 >> 8 & 0xffff01); return;
/* COW_LIFTED END */
}
