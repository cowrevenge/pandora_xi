/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_dtor_thunk_10161900.h"
#include "CTkDrawMessageWindow_dtor_10161fb0.h"

void CTkDrawMessageWindow_dtor_thunk(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10335410u);
;
    pnx_tail_10161fb0_10161900((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, in_ecx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u));
    return;
      return;
/* COW_LIFTED END */
}
