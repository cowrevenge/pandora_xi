/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_locker_1007e270.h"

void cmd_locker(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101dae10u)(in_eax, 4u, 270380496u, 0u);
      if (cVar1 == '\0') {
        param_3 = -param_3;
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
