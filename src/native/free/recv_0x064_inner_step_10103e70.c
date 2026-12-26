/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x064_inner_step_10103e70.h"

void recv_0x064_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_3;
*out_edx = param_1;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t puVar4;
    puVar4 = (uint32_t)(param_3 * 0x32 + param_1);
      if ((param_3 * 5 + 5) * 10 < 0x40) {
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
          param_2 = param_2 + 4u * (uint32_t)(1);
          puVar4 = puVar4 + 4u * (uint32_t)(1);
        }
        xi_st16(XI_PTR(unsigned char *, puVar4) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_2) + (0))));
        return;
      }
      uVar2 = param_3 * -0x32 + 0x40;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        puVar4 = puVar4 + 4u * (uint32_t)(1);
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar4) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = (uint32_t)((int)param_2 + 1);
        puVar4 = (uint32_t)((int)puVar4 + 1);
      }
      return;
/* COW_LIFTED END */
}
