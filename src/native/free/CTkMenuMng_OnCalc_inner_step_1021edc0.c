/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnCalc_inner_step_1021edc0.h"
#include "CTkMenuMng_OnCalc_inner_step_inner_step_1021ef10.h"

uint32_t CTkMenuMng_OnCalc_inner_step(uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10666e84u)) == 0) {
        return 0;
      }
      return (CTkMenuMng_OnCalc_inner_step_inner_step(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10666e84u)))), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
