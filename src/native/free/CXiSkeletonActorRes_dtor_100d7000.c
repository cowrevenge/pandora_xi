/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActorRes_dtor_100d7000.h"

void CXiSkeletonActorRes_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x100d7050u)();
      if ((param_2 & 1) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)(in_esi);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
