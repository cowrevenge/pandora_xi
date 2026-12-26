/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "synth_history_get_entry_101e1b10.h"

void synth_history_get_entry(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 0;
      if ((param_2 == 0) && (iVar1 = (*(uint32_t *)((char *)(param_1) + 0u)), iVar2 = iVar1, param_3 != -1)) {
        for (; (param_3 = param_3 + -1, iVar2 = iVar1, -1 < (int32_t)param_3 && (iVar2 = 0, iVar1 != 0));
            iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (32))) {
        }
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
