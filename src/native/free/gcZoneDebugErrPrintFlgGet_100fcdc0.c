/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneDebugErrPrintFlgGet_100fcdc0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

void gcZoneDebugErrPrintFlgGet(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(iVar1 + 0x54); return;
/* COW_LIFTED END */
}
