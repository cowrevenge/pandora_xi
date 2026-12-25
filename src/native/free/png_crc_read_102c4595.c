/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4595.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_crc_read_102c4595.h"
#include "png_calculate_crc_102c365f.h"
#include "png_read_data_102c3c7d.h"

void png_crc_read(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (png_read_data(0u, 0u, param_1, param_2, param_3, in_edi, (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (png_calculate_crc(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, (*out_edx), 0u, (pnx_esp - 0x10u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
