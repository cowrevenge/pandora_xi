/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a_10293900.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pfVar1;
    float fVar2;
    param_3 = param_3 + -1;
      if (0 < param_3) {
        param_1 = param_1 - (int)param_2;
        do {
          pfVar1 = param_2 + 4u * (uint32_t)(1);
          fVar2 = xi_ldf32(XI_PTR(unsigned char *, param_2) + (0));
          param_2 = param_2 + 4u * (uint32_t)(1);
          param_3 = param_3 + -1;
          xi_stf32(XI_PTR(unsigned char *, param_1 + -4 + (int)param_2), (float)(xi_ldf32(XI_PTR(unsigned char *, pfVar1) + (0)) - fVar2));
        } while (param_3 != 0);
      }
      return;
/* COW_LIFTED END */
}
