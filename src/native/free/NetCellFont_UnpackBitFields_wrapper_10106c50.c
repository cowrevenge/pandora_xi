/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_UnpackBitFields_wrapper_10106c50.h"
#include "NetCellFont_UnpackBitFields_101061d0.h"

void NetCellFont_UnpackBitFields_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    NetCellFont_UnpackBitFields(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (*out_ecx), in_eax, 3u, 7u, (pnx_esp - 0x18u), (*out_edx), (*out_ecx));
      return;
/* COW_LIFTED END */
}
