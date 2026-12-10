/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fce40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_f_100fce40.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_f(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    int iVar2;
    iVar2 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), 0u);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, iVar2) + (102));
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
