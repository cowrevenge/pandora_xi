/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPreferenceSaveSend_inner_step_10103e10.h"

void gcPreferenceSaveSend_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t puVar4;
    if ((param_3 * 5 + 5) * 10 < 0x40) {
        puVar4 = (uint32_t)(param_3 * 0x32 + param_2);
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))));
          puVar4 = puVar4 + 4u * (uint32_t)(1);
          param_1 = param_1 + 4u * (uint32_t)(1);
        }
        xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, puVar4) + (0))));
        *out_eax = (uint32_t)(0x32); return;
      }
      uVar1 = param_3 * -0x32 + 0x40;
      puVar4 = (uint32_t)(param_2 + param_3 * 0x32);
      for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))));
        puVar4 = puVar4 + 4u * (uint32_t)(1);
        param_1 = param_1 + 4u * (uint32_t)(1);
      }
      for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar4) + (0))));
        puVar4 = (uint32_t)((int)puVar4 + 1);
        param_1 = (uint32_t)((int)param_1 + 1);
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
