/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStart_do_nt_do_perror_fragment_10115720.h"

void ntTcpDLLStart_do_nt_do_perror_fragment(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (324008)) != 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1026cf0du)(param_1 + 0x2f0d4, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (324012))) + (292)), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (324012))) + (296)));
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (324008), (uint32_t)(6));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
