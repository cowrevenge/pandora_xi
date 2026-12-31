/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101972b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigGameplayMenu_ctor_101972b0.h"
#include "FsGameConfigMenu_ctor_10196980.h"

void ConfigGameplayMenu_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FsGameConfigMenu_ctor(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_ecx, out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336ac8u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0x32));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0x32));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0x32));
      xi_st8(XI_PTR(unsigned char *, param_1) + (32), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (33), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (72), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
