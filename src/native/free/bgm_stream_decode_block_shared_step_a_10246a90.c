/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_decode_block_shared_step_a_10246a90.h"

void bgm_stream_decode_block_shared_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    puVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
      if (((puVar3 != (uint32_t)0x0) && (param_2 != (uint32_t)0x0)) && (0 < (int)param_3)) {
        puVar1 = (uint32_t)((int)param_2 + (param_3 & 0xfffffffc));
        do {
          uVar2 = xi_ld32(XI_PTR(unsigned char *, puVar3) + (0));
          puVar3 = puVar3 + 4u * (uint32_t)(1);
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) ^ uVar2));
          param_2 = param_2 + 4u * (uint32_t)(1);
        } while (param_2 < puVar1);
      }
      return;
/* COW_LIFTED END */
}
