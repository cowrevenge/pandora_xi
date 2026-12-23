/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7b06.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_bKGD_102c7b06.h"
#include "fn_103169e0_103169e0.h"

void png_set_bKGD(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != 0) && (param_2 != 0)) {
        fn_103169e0(0u, 0u, param_2 + 0x5a, param_3, 10, in_eax, (*out_ecx), in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)) | 0x20));
      }
      return;
/* COW_LIFTED END */
}
