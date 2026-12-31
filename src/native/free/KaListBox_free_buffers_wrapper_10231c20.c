/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_free_buffers_wrapper_10231c20.h"
#include "KaListBox_free_buffers_10221a30.h"

void KaListBox_free_buffers_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KaListBox_free_buffers(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0x10231c40u));
      return;
/* COW_LIFTED END */
}
