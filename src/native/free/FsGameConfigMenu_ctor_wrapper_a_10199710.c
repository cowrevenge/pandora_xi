/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameConfigMenu_ctor_wrapper_a_10199710.h"
#include "FsGameConfigMenu_ctor_10196980.h"

void FsGameConfigMenu_ctor_wrapper_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FsGameConfigMenu_ctor(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_ecx, out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336d20u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (32), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (33), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (34), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (35), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(100));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(8));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
