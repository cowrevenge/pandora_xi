/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotionAddInputMotion_inner_step_102a3c10.h"
#include "Sqgx_in_file_sqArray_f_102a3aa0.h"

void sqmoMixerMotionAddInputMotion_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20))) {
        (Sqgx_in_file_sqArray_f(XI_CAST(uint32_t *, param_1), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)), (*out_eax), 0u, 0u, (*out_ecx), 0u, (*out_edx), 0u), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) * 4), (uint32_t)(param_2));
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(iVar1 + 1));
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
