/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcUserMessageGet_100e5940.h"

void gcUserMessageGet(uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        cVar1 = ((uint32_t (*)(void))(uintptr_t)0x100e57c0u)();
        if (cVar1 != '\0') {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105936))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
