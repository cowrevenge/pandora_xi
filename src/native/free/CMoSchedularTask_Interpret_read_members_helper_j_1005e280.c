/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_read_members_helper_j_1005e280.h"

void CMoSchedularTask_Interpret_read_members_helper_j(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((*(uint32_t *)((char *)(param_1) + 12u))));
      return;
/* COW_LIFTED END */
}
