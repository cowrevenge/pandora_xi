/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102250f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnCalc_forward_helper_inner_step_102250f0.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void CTkMenuMng_OnCalc_forward_helper_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t piVar3;
    int iVar4;
    piVar3 = (uint32_t)((int)param_1 + 0xf8);
      iVar4 = 0x1f;
      do {
        XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax);
        iVar2 = (int)pnx_callee_eax;
        iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar3) + (0));
        xi_st32(XI_PTR(unsigned char *, piVar3) + (0), (uint32_t)(iVar1 - iVar2));
        if (iVar1 - iVar2 < 0) {
          xi_st32(XI_PTR(unsigned char *, piVar3) + (0), (uint32_t)(0));
        }
        piVar3 = piVar3 + 4u * (uint32_t)(1);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
/* COW_LIFTED END */
}
