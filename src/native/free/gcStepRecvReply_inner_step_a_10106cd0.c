/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcStepRecvReply_inner_step_a_10106cd0.h"

void gcStepRecvReply_inner_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (xi_ld16(XI_PTR(unsigned char *, param_3) + (0)) < 0x14) {
        xi_st16(XI_PTR(unsigned char *, param_3 + 2u * (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (0)) * 6 + 2)), (uint16_t)((*(uint16_t *)((char *)(param_1) + 0u))));
    puVar1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_1) + 2u * (uint32_t)(5));
        xi_st32(XI_PTR(unsigned char *, param_3 + 2u * (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (0)) * 6) + 2u * (uint32_t)(4)), (uint32_t)((*(uint32_t *)((char *)(param_1) + 2u))));
        xi_st32(XI_PTR(unsigned char *, param_3 + 2u * (uint32_t)((xi_ld16(XI_PTR(unsigned char *, param_3) + (0)) + 1) * 6)), (uint32_t)((*(uint32_t *)((char *)(param_1) + 6u))));
        if (puVar1 <= param_2) {
          xi_st16(XI_PTR(unsigned char *, param_3) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_3) + (0)) + 1));
          *out_eax = (uint32_t)(puVar1); return;
        }
      }
      else {
        puVar1 = (uint32_t)0x0;
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
