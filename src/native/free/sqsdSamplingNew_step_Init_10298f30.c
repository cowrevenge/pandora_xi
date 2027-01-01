/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdSamplingNew_step_Init_10298f30.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdSamplingNew_step_Init(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

*out_edx = (uint32_t)(0x3f800000u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0xf0002));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x10298ef0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x10298f00u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x10298fc0u));
      (SqrdMaterial_Init(in_eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      puVar1 = param_1 + 4u * (uint32_t)(0x18);
      iVar2 = 0x10;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-4), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)(0x3f800000));
        puVar1 = puVar1 + 4u * (uint32_t)(4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (352), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (360), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (356), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (348), (uint32_t)(0x3e800000));
      return;
/* COW_LIFTED END */
}
