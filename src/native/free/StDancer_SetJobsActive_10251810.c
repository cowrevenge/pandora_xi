/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_SetJobsActive_10251810.h"
#include "StAvatar_SetFlagBit_10250680.h"

void StDancer_SetJobsActive(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((0 < param_2) && (param_2 < 0x18)) {
        param_2 = param_2 * 8;
        uVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10389888u + param_2));
        if (param_3 == -1) {
          uVar1 = uVar1 ^ 2;
        }
        else if (param_3 == 0) {
          uVar1 = uVar1 & 0xfffffffd;
        }
        else {
          uVar1 = uVar1 | 2;
        }
        xi_st32(XI_PTR(unsigned char *, 0x10389888u + param_2), (uint32_t)(uVar1));
        if (((*(uint8_t *)((char *)(param_1) + 4u)) & 2) != 0) {
          (StAvatar_SetFlagBit(0x10669158u, xi_ld32(XI_PTR(unsigned char *, 0x1038988cu + param_2)), param_3, &pnx_callee_eax), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
