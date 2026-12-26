/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102174c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqMainMenuPopup_102174c0.h"
#include "FaqTopicMenu_open_10216600.h"

uint32_t FaqMainMenuPopup(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0) {
        return 0;
      }
      return (FaqTopicMenu_open(0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, out_edx), pnx_callee_eax);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
