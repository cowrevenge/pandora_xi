/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_10053150.h"
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"

void CMoDisintegrateProgElem_ScalarDeletingDtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(in_ecx, 0u, 0u), 0u);
      ((uint32_t (*)(void))(uintptr_t)0x10044970u)();
      if ((param_2 & 1) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)(in_esi);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
