/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "YkWndList_GetCurPos_101f7100.h"

void CTkPersonaMainSubB_wraps_GetCurPos(uint32_t *param_1, uint32_t param_2, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    char cVar2;
    *(uint8_t *)((char *)(param_1) + 80u) = (uint8_t)((char)param_2);
;
      uVar1 = 1;
      if (param_2 == 0) {
    uVar1 = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 84u)));
      }
      *(uint8_t *)((char *)(param_1) + 83u) = (uint8_t)(uVar1);
;
      cVar2 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (*out_ecx)), param_2, (*out_ecx), (*out_edx), &pnx_callee_ecx);
      *(uint8_t *)((char *)(param_1) + 84u) = (uint8_t)(cVar2 + '\x01');
;
      return;
/* COW_LIFTED END */
}
