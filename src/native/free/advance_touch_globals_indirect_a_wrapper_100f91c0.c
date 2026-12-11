/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f91c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "advance_touch_globals_indirect_a_wrapper_100f91c0.h"
#include "advance_touch_globals_indirect_100dc250.h"
#include "advance_touch_globals_indirect_a_100dc260.h"

void advance_touch_globals_indirect_a_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_1 != (uint32_t)0x0) {
        uVar1 = (advance_touch_globals_indirect(&pnx_callee_eax), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(uVar1));
        uVar1 = (advance_touch_globals_indirect_a(&pnx_callee_eax), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar1));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
