/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_102b3a00.h"
#include "game_in_file_sqStructArray_e_wrapper_b_102b3a30.h"

void game_in_file_sqStructArray(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 48u, 272367168u, 112u);
      (game_in_file_sqStructArray_e_wrapper_b(XI_CAST(uint32_t *, uVar1), XI_CAST(uint32_t *, param_1), 0u, 0u, 0u, 0u), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
