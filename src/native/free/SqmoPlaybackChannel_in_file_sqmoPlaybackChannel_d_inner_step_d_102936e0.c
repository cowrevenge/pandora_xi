/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102936e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d_102936e0.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    _Bool bVar4;
      
      uVar1 = (param_2 + -1) * param_1;
      uVar3 = uVar1 & 0x80000007;
      bVar4 = uVar3 == 0;
      if ((int)uVar3 < 0) {
        bVar4 = (uVar3 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (bVar4) {
        iVar2 = (int)(uVar1 + ((int)uVar1 >> 0x1f & 7U)) >> 3;
      }
      else {
        iVar2 = ((int)(uVar1 + ((int)uVar1 >> 0x1f & 7U)) >> 3) + 1;
      }
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
