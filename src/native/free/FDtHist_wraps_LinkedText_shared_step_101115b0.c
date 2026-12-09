/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101115b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"

void FDtHist_wraps_LinkedText_shared_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 52u)));
      while ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (4)) != 0 && ((uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (8)) != (uint32_t)0x0))) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (4)) == param_2) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))); return;
        }
        piVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (8));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
