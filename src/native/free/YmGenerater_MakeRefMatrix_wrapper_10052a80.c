/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_MakeRefMatrix_wrapper_10052a80.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

void YmGenerater_MakeRefMatrix_wrapper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, 0u), in_ecx, in_ecx, in_edx, in_edx, &pnx_callee_edx);
      *out_eax = (uint32_t)(iVar1 != 0); return;
/* COW_LIFTED END */
}
