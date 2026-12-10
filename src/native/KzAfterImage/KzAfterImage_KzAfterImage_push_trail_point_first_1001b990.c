/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_KzAfterImage_push_trail_point_first_1001b990.h"

void KzAfterImage_KzAfterImage_push_trail_point_first(uint32_t param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *param_4, uint32_t *param_5)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) + 4) * 0x10 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0x44 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0x48 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_2) + 8u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0x4c + param_1), (uint32_t)((*(uint32_t *)((char *)(param_2) + 12u))));
      xi_st32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) + 0x54) * 0x10 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 0u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0x544 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 4u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0x548 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 8u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0x54c + param_1), (uint32_t)((*(uint32_t *)((char *)(param_3) + 12u))));
      xi_st32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) + 0xa4) * 0x10 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_4) + 0u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0xa44 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_4) + 4u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0xa48 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_4) + 8u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0xa4c + param_1), (uint32_t)((*(uint32_t *)((char *)(param_4) + 12u))));
      xi_st32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) + 0xf4) * 0x10 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_5) + 0u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0xf44 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_5) + 4u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0xf48 + param_1), (uint32_t)((*(uint32_t *)((char *)(param_5) + 8u))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) * 0x10 + 0xf4c + param_1), (uint32_t)((*(uint32_t *)((char *)(param_5) + 12u))));
      iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) + 1;
      if (0x4f < iVar1) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (5288)) + -0x4f;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (5288), (uint32_t)(iVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (5292), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (5292)) + 1));
      return;
/* COW_LIFTED END */
}
