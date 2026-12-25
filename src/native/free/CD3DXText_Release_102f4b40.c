/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f4b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_Release_102f4b40.h"
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"

void CD3DXText_Release(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) + -1));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 0) {
        (CD3DXText_scalar_deleting_dtor(param_1, 1u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
