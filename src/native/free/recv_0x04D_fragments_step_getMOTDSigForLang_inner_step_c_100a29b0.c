/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a29b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c_100a29b0.h"

void recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (72)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (72))) + (1), (uint8_t)(1));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (72))) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (92))));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (72))) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (96))));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (80)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (72))));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (88), (uint8_t)(0xe));
      return;
/* COW_LIFTED END */
}
