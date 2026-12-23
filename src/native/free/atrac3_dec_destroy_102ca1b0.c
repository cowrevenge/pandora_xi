/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_destroy_102ca1b0.h"
#include "fn_10312eed_10312eed.h"

void atrac3_dec_destroy(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      if (iVar1 != 0) {
        if (xi_ld32(XI_PTR(unsigned char *, iVar1) + (36)) != 0) {
          (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, iVar1) + (36)), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
        (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), iVar1, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
