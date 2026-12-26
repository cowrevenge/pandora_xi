/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011da80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "char_is_double_byte_lead_1011da80.h"
#include "IsChar_1011da30.h"

void char_is_double_byte_lead(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    IsChar((*out_eax), &pnx_callee_eax);
    iVar1 = (int)pnx_callee_eax;
      *out_eax = (uint32_t)((iVar1 != 0) + '\x01'); return;
/* COW_LIFTED END */
}
