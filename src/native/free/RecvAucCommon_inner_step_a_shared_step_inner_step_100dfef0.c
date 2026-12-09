/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_100dfef0.h"

void RecvAucCommon_inner_step_a_shared_step_inner_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    int iVar2;
    if (param_1 != (uint32_t)0x0) {
        iVar2 = 0;
        pcVar1 = param_1;
        while (pcVar1 = pcVar1 + 0x28, pcVar1 < param_1 + 0x168) {
          if (xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0)) != '\0') {
            iVar2 = iVar2 + 1;
          }
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(iVar2));
      }
      return;
/* COW_LIFTED END */
}
