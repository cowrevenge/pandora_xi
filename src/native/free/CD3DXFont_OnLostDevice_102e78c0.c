/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e78c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_OnLostDevice_102e78c0.h"
#include "CD3DXText_OnLostDevice_102f49e8.h"

void CD3DXFont_OnLostDevice(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CD3DXText_OnLostDevice(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
