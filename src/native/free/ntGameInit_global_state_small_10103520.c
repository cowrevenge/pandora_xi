/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_global_state_small_10103520.h"

void ntGameInit_global_state_small(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((XI_GLOBAL(uint32_t, 0x104e0af4u)) == 0) || (iVar1 = (XI_GLOBAL(uint32_t, 0x104e0af4u)) + 0x34, xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (52)) == '\0'))
      {
        iVar1 = 0x10364568;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
