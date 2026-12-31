/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_init_tiles_1025c1d0.h"
#include "FontGlyphCache_init_tiles_step_CreateVertexBuffer_1025c7b0.h"

void FontGlyphCache_init_tiles(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_4;
*out_edx = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FontGlyphCache_init_tiles_step_CreateVertexBuffer(XI_CAST(unsigned char *, in_esi), 0x1c, 0x144, param_2, param_3, param_4, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x1cu), out_eax, out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033cf00u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
