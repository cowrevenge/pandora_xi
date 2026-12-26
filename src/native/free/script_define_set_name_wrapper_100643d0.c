/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100643d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_define_set_name_wrapper_100643d0.h"
#include "script_define_set_name_10064360.h"

void script_define_set_name_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (script_define_set_name(XI_CAST(unsigned char *, param_1), param_2, 0u, 0u, 0u, (pnx_esp - 0x8u)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_3));
      return;
/* COW_LIFTED END */
}
