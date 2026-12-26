/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_AllocFromPool_shared_step_10275c80.h"

void StChannel_AllocFromPool_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *param_5, uint32_t *param_6, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == -1) {
        param_1 = (XI_GLOBAL(uint32_t, 0x1099d1f8u));
      }
      if (param_2 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0x1099cefcu + param_1 * 0x60));
      }
      if (param_3 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099cef8u + 4u * (uint32_t)(param_1 * 0x18)))));
      }
      if ((uint32_t)(uintptr_t)(param_4) != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + 4u * (uint32_t)(param_1 * 0x18))));
;
      }
      if ((uint32_t)(uintptr_t)(param_5) != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_5) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099cf50u + 4u * (uint32_t)(param_1 * 0x18))));
;
      }
      if ((uint32_t)(uintptr_t)(param_6) != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_6) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099cf54u + 4u * (uint32_t)(param_1 * 0x18))));
;
      }
      return;
/* COW_LIFTED END */
}
