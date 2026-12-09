/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_fn_10047490_10047490.h"

void YmElem_fn_10047490(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    if ((*(uint32_t *)((char *)(param_1) + 264u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 264u)) + 0x50)); return;
      }
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 256u)));
      if (piVar1 == (uint32_t)0x0) {
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 252u)));
      }
      if (piVar1 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0x84); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) + 0x84); return;
/* COW_LIFTED END */
}
