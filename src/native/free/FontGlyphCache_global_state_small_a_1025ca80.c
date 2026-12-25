/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ca80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_global_state_small_a_1025ca80.h"
#include "fn_103134c6_103134c6.h"

void FontGlyphCache_global_state_small_a(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x109b2a6cu)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x109b2a6cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a6cu)) | 1);
;
      }
      fn_103134c6(270889712u, in_eax, (*out_edx), in_eax, (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
