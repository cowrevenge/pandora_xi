/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c60c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_fn_101c60c0_101c60c0.h"
#include "XiTextInputContext_fn_101c5ec0_101c5ec0.h"

void XiTextInputContext_fn_101c60c0(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = XiTextInputContext_fn_101c5ec0(XI_CAST(struct XiTextInputContext *, param_1), 0u, (pnx_esp - 0x4u), &pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (924), (uint32_t)(uVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1684), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1696), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
