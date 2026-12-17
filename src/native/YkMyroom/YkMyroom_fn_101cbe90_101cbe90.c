/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbe90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

void YkMyroom_fn_101cbe90(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = YkMyroom_fn_101cbdf0(33u, in_eax);
      if (cVar1 == '\0') {
        cVar1 = YkMyroom_fn_101cbdf0(7u, in_eax);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
