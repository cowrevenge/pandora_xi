/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_in_file_chasm_c_10273dd0.h"
#include "Chasm_in_file_chasm_c_shared_step_10273db0.h"

void Chasm_in_file_chasm_c(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 4u, 272311540u, 313u);
      Chasm_in_file_chasm_c_shared_step(uVar1, &pnx_callee_ecx);
      *out_eax = (uint32_t)(in_edx); return;
/* COW_LIFTED END */
}
