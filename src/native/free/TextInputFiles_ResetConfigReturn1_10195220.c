/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ResetConfigReturn1_10195220.h"
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"

void TextInputFiles_ResetConfigReturn1(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsConfig_FsConfig_apply_chat_filter_values(XI_CAST(struct FsConfig *, param_1), 0, (*out_eax), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (9), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (10), (uint8_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
