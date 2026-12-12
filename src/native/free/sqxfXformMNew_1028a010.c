/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformMNew_1028a010.h"
#include "sqxfXformMNew_shared_step_1028a040.h"

void sqxfXformMNew(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 92u, 272340776u, 118u);
      (sqxfXformMNew_shared_step(in_ecx, in_edx, in_eax, uVar1, param_1), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
