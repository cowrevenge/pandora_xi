/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302f64.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_input_pass_Z_10302f64.h"
#include "D3DX_start_iMCU_row_10302f25.h"

void D3DX_start_input_pass_Z(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(0));
    pnx_tail_10302f25_10302f64((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, param_1)));
    return;
      return;
/* COW_LIFTED END */
}
