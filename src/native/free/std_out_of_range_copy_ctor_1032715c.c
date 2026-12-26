/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032715c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_out_of_range_copy_ctor_1032715c.h"
#include "std_logic_error_copy_ctor_10326fa1.h"

void std_out_of_range_copy_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    std_logic_error_copy_ctor(XI_CAST(unsigned char *, param_1), param_2, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1034b4a0u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
