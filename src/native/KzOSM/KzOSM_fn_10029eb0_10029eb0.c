/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10029eb0_10029eb0.h"

void KzOSM_fn_10029eb0(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = param_1 + 0x20;
      for (iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (32)); iVar2 != 0; iVar2 = xi_ld32(XI_PTR(unsigned char *, iVar2) + (4))) {
        iVar1 = iVar2 + 4;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
