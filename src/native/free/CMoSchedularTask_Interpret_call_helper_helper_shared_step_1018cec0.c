/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018cec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"

void CMoSchedularTask_Interpret_call_helper_helper_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (3));
      iVar2 = (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (28));
      if (iVar2 <= (int)uVar1) {
        uVar1 = iVar2 - 1;
      }
      *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (32)) + 8 + uVar1 * 0x34); return;
/* COW_LIFTED END */
}
