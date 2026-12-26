/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComDataBuf_Init_1021e500.h"

void KaComDataBuf_Init(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t *out_eax)
{
*out_eax = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (int)(param_3 + ((int)param_3 >> 0x1f & 7U)) >> 3;
      if (0 < (int)uVar1) {
        for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
          param_1 = param_1 + 4u * (uint32_t)(1);
        }
        for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
          param_1 = (uint32_t)((int)param_1 + 1);
        }
      }
      if (0 < (int)param_3) {
        for (uVar1 = param_3 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
          param_2 = param_2 + 4u * (uint32_t)(1);
        }
        for (uVar1 = (uint32_t)((param_3 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
          xi_st16(XI_PTR(unsigned char *, param_2) + (0), (uint16_t)(0));
          param_2 = (uint32_t)((int)param_2 + 2);
        }
      }
      return;
/* COW_LIFTED END */
}
