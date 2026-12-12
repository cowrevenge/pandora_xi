/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_HandOverStart_10139dc0.h"

void CTkHandOver_HandOverStart(uint32_t *param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)));
;
      *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)((XI_GLOBAL(uint32_t, 0x105781f4u)));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272037656u, 1u, 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272038360u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
