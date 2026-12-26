/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005eec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_fn_1005eec0_1005eec0.h"

void PathDriveActorTask_fn_1005eec0(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 1860u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)));
;
      *(uint32_t *)((char *)(param_1) + 1864u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
      *(uint32_t *)((char *)(param_1) + 1868u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)));
;
      *(uint32_t *)((char *)(param_1) + 1872u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12)));
;
      return;
/* COW_LIFTED END */
}
