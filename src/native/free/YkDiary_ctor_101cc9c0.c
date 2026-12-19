/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkDiary_ctor_101cc9c0.h"
#include "diary_set_slot_value_100f0c20.h"

void YkDiary_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337da4u));
      pnx_gcall(0x101cc850u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (920), (uint32_t)(0xffffffff));
      (diary_set_slot_value(270322176u, 7u, 0u, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
