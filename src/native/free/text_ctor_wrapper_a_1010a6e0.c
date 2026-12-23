/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_ctor_wrapper_a_1010a6e0.h"
#include "GNString_fn_10109110_10109110.h"
#include "text_ctor_wrapper_a_step__shareData_1010a720.h"

void text_ctor_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      (GNString_fn_10109110((in_esi + 32u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      text_ctor_wrapper_a_step__shareData(XI_CAST(unsigned char *, in_esi), param_2, (pnx_esp - 0x8u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
