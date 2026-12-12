/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkInspect_fn_100eb490_100eb490.h"

void CTkMoneyCtrl_Open(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_2));
      if (param_3 == 0) {
        iVar1 = CTkInspect_fn_100eb490(0, 0, &pnx_callee_edx);
        if (iVar1 == 0) {
          param_3 = 0;
        }
        else {
          param_3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (4));
        }
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272040072u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
