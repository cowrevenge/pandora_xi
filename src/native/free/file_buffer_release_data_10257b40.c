/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_buffer_release_data_10257b40.h"
#include "operator_delete_10311bf0.h"

void file_buffer_release_data(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) != '\0') && (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0)) {
        *out_eax = operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (8)) != '\0') && (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0)) {
        *out_eax = operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      return;
/* COW_LIFTED END */
}
