/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ControlActorView_CallUnlessFlag_100a5ec0.h"

void ControlActorView_CallUnlessFlag(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (136)) & 1) == 0) {
        iVar1 = ((uint32_t (*)(void))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (784))))();
        if (iVar1 == 0) {
          ((uint32_t (*)(uint32_t))(uintptr_t)0x100a6240u)(param_2);
        }
      }
      return;
/* COW_LIFTED END */
}
