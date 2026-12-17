/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_call_helper_a_10049420.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

void YmGenerater_YmGenerater_call_helper_a(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, param_1), 1, in_edx, &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, param_1), 1u, in_edx, &pnx_callee_edx);
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (4)) >> 0x1b & 1); return;
/* COW_LIFTED END */
}
