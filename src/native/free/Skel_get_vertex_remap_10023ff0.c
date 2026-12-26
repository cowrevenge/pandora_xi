/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10023ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_get_vertex_remap_10023ff0.h"

void Skel_get_vertex_remap(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 < (int)(uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (128))) {
        *out_eax = (uint32_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (124)) + param_2 * 2))); return;
      }
      *out_eax = (uint32_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (124))) + (0))); return;
/* COW_LIFTED END */
}
