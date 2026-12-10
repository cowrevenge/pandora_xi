/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10178020_10178020.h"

void VCalibrate2_fn_10178020(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (XI_GLOBAL(uint32_t, 0x1065c4d4u)) & 0xfff;
      XI_GLOBAL(uint32_t, 0x1065c4d4u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1065c4d4u)) + 1 & 0xfff);
;
      xi_st32(XI_PTR(unsigned char *, 0x10621c88u + 4u * (uint32_t)(uVar1 * 4)), (uint32_t)((*(uint32_t *)((char *)(param_1) + 0u))));
      xi_st32(XI_PTR(unsigned char *, 0x10621c8cu + 4u * (uint32_t)(uVar1 * 4)), (uint32_t)((*(uint32_t *)((char *)(param_1) + 4u))));
      xi_st32(XI_PTR(unsigned char *, 0x10621c90u + uVar1 * 0x10), (uint32_t)((*(uint32_t *)((char *)(param_1) + 8u))));
      xi_st32(XI_PTR(unsigned char *, 0x10621c94u + uVar1 * 0x10), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      return;
/* COW_LIFTED END */
}
