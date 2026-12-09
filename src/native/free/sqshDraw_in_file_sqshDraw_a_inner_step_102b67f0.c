/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b67f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_in_file_sqshDraw_a_inner_step_102b67f0.h"

void sqshDraw_in_file_sqshDraw_a_inner_step(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(0x109aef58u);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(3);
;
      *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(0x109aee08u);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(3);
;
      if ((XI_GLOBAL(uint32_t, 0x1099d200u)) == -0x920) {
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      }
      else {
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(0x109aeeb0u);
;
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(2);
;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)) == 0) {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0);
;
      }
      else {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(0x109aed08u);
;
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(3);
;
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2344));
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x15);
;
      if (iVar1 == 0) {
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(0);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(0x109af058u);
;
      *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(6);
;
      return;
/* COW_LIFTED END */
}
