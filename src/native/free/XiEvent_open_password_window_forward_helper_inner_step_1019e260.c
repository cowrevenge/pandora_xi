/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_open_password_window_forward_helper_inner_step_1019e260.h"

void XiEvent_open_password_window_forward_helper_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if (param_2 != -2) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      puVar2 = (uint32_t)(param_1 + 8);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
        param_3 = param_3 + 4u * (uint32_t)(1);
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (39), (uint8_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
