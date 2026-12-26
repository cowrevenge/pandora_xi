/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef132.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_std_error_102ef132.h"

void D3DX_jpeg_std_error(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x102ef021u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0x102ef059u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102ef03c));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102ef08au));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102ef121u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(0x10346b08u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(0x77));
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
