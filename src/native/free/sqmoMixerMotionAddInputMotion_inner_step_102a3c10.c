/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotionAddInputMotion_inner_step_102a3c10.h"

void sqmoMixerMotionAddInputMotion_inner_step(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20))) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a3aa0u)(param_1, (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)));
      }
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) * 4), (uint32_t)(param_2));
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(iVar1 + 1));
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
