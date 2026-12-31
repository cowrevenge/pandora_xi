/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_Init_102acf60.h"
#include "SqBounds_Reset_1028d9c0.h"

void SqshCurves_Init(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0xa0002));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102acfd0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102acfe0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102ad0b0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0x10291280u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x102b3500u));
      (SqBounds_Reset(param_1 + 4u * (uint32_t)(5), &pnx_callee_eax, &pnx_callee_ecx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0x102ad790u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
