/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3cd4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_read_fn_102c3cd4.h"
#include "png_warning_102bca0a.h"

void png_set_read_fn(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(param_2));
      if (param_3 == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0x102c3ca5u));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(param_3));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (76)) != 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
        (png_warning(0u, 0u, param_1, 0x103c85b0u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        (png_warning(0u, 0u, param_1, 0x103c857cu, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (332), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
