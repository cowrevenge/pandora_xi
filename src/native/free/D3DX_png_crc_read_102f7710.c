/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_crc_read_102f7710.h"
#include "D3DX_png_calculate_crc_102f20f9.h"
#include "D3DX_png_read_data_102f1f8f.h"

void D3DX_png_crc_read(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t ebp, uint32_t in_eax, uint32_t arg_0x0, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (D3DX_png_read_data(0u, 0u, param_1, param_2, param_3, (*out_edx), &pnx_callee_edx), 0u);
      { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_ebp = v; } /* pop ebp */
      (D3DX_png_calculate_crc(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_eax, arg_0x4, (*out_edx), 0u, &pnx_callee_edx), 0u);
    return;
      return;
/* COW_LIFTED END */
}
