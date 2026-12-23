/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c43b8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_destroy_struct_102c43b8.h"
#include "png_destroy_struct_2_102c43c9.h"

void png_destroy_struct(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (png_destroy_struct_2(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0, 0, in_eax, 0u, (*out_edx), (pnx_esp - 0x10u)), 0u);
      return;
/* COW_LIFTED END */
}
