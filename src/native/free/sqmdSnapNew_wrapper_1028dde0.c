/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028dde0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdSnapNew_wrapper_1028dde0.h"
#include "sqmdSnapNew_1028dc20.h"

void sqmdSnapNew_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_edx = (uint32_t)(param_8);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (sqmdSnapNew(0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (36), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (40), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (48), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (52), (uint32_t)(param_7));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (56), (uint32_t)(param_8));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (60), (uint32_t)(param_9));
      return;
/* COW_LIFTED END */
}
