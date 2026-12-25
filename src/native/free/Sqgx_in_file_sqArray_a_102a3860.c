/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_in_file_sqArray_a_102a3860.h"
#include "Sqgx_in_file_sqArray_a_shared_step_102a37c0.h"
#include "sqMemFree_10276110.h"

void Sqgx_in_file_sqArray_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) != 0) {
        *out_eax = sqMemFree((*out_eax), 272357164u, 99u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (Sqgx_in_file_sqArray_a_shared_step(XI_CAST(uint32_t *, param_1)), 0u);
      return;
/* COW_LIFTED END */
}
