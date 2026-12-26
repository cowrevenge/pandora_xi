/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001baf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_KzAfterImage_push_trail_point_second_1001baf0.h"

void KzAfterImage_KzAfterImage_push_trail_point_second(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) + 0x144) * 0x10 + param_1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) * 0x10 + 0x1444 + param_1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) * 0x10 + 0x1448 + param_1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) * 0x10 + 0x144c + param_1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12))));
      xi_st32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) + 0x147) * 0x10 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 0u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) * 0x10 + 0x1474 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 4u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) * 0x10 + 0x1478 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 8u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) * 0x10 + 0x147c + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 12u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5300), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (5300)) + 1));
      return;
/* COW_LIFTED END */
}
