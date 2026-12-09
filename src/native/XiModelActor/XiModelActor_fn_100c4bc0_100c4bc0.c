/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_100c4bc0_100c4bc0.h"

void XiModelActor_fn_100c4bc0(uint32_t param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (1476)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1844)));
;
      *(uint32_t *)((char *)(param_2) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1848)));
;
      *(uint32_t *)((char *)(param_2) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1852)));
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1860)));
;
      *(uint32_t *)((char *)(param_3) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1864)));
;
      *(uint32_t *)((char *)(param_3) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1868)));
;
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (1476))) + (48))); return;
/* COW_LIFTED END */
}
