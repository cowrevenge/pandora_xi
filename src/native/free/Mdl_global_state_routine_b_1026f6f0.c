/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_routine_b_1026f6f0.h"

void Mdl_global_state_routine_b(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *param_4, uint32_t *param_5, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_2;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(param_1 * 0xc0 + 0xa0 + (XI_GLOBAL(uint32_t, 0x1099aedcu))));
      }
      if ((uint32_t)(uintptr_t)(param_3) != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(param_1 * 0xc0 + 0xa4 + (XI_GLOBAL(uint32_t, 0x1099aedcu)));
;
      }
      if ((uint32_t)(uintptr_t)(param_4) != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(param_1 * 0xc0 + 0xa8 + (XI_GLOBAL(uint32_t, 0x1099aedcu)));
;
      }
      if ((uint32_t)(uintptr_t)(param_5) != (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_5) + 0u) = (uint32_t)(param_1 * 0xc0 + 0xac + (XI_GLOBAL(uint32_t, 0x1099aedcu)));
;
      }
      return;
/* COW_LIFTED END */
}
