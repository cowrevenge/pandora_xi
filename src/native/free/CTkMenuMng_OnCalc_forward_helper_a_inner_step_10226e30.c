/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnCalc_forward_helper_a_inner_step_10226e30.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void CTkMenuMng_OnCalc_forward_helper_a_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax);
    iVar1 = (int32_t)pnx_callee_eax;
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) - iVar1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(iVar1));
      if (iVar1 < 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
