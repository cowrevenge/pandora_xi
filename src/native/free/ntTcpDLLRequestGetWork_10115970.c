/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestGetWork_10115970.h"

void ntTcpDLLRequestGetWork(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (324008)) != 0) {
        *out_eax = (uint32_t)(0); return;
      }
      puVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (324012));
      for (iVar1 = 0x68d; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        param_2 = param_2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (324008), (uint32_t)(0xe));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
