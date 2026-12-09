/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_define_list_pop_1006bb40.h"

void script_define_list_pop(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)));
;
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
