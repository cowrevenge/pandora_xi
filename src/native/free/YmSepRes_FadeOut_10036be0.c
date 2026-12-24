/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_FadeOut_10036be0.h"
#include "SqsSeVolumeFadeOut_10246370.h"

uint32_t YmSepRes_FadeOut(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10463909u) = (uint32_t)(1);
;
      if (((XI_GLOBAL(uint32_t, 0x104638f5u)) == '\0') || ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0)) {
        return 0;
      }
      return (SqsSeVolumeFadeOut((*out_ecx), (*out_edx), 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
