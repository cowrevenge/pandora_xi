/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_reject_100f7e40.h"
#include "wng_print_100f7bc0.h"

void SendReqPost_reject(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_2 < 0) || (7 < param_2)) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = wng_print(XI_CAST(unsigned char *, in_ecx), 9, 1, param_2, 0xffffffff, 0u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(iVar1 != 0); return;
/* COW_LIFTED END */
}
