/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"
#include "YmFreeMem_prefixed_10028700.h"

void CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (64)) != 0) {
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, param_1), in_eax, (pnx_esp - 0x8u), in_eax), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
