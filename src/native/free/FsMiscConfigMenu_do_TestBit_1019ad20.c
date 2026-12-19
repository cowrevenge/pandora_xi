/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ad20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_do_TestBit_1019ad20.h"
#include "TextInputFiles_TestBit_101938d0.h"

void FsMiscConfigMenu_do_TestBit(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    switch(param_2) {
      case 0x13:
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(param_3);
;
        return;
      case 0x14:
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(param_3);
;
        return;
      case 0x3a:
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(param_3);
;
        return;
      case 0x3b:
        *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(param_3);
;
        return;
      case 0x3c:
        *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(param_3);
;
        return;
      case 0x99:
        uVar1 = TextInputFiles_TestBit(param_3, 2, (*out_edx), &pnx_callee_edx);
        *(uint32_t *)((char *)(param_1) + 76u) = (uint32_t)(uVar1 & 0xff);
;
        return;
      case 0xa5:
        *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(param_3);
;
      }
      return;
/* COW_LIFTED END */
}
