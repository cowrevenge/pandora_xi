/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"

void TextInputFiles_EntriesCtorEmpty(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TextInputFiles_AllocEntries(0u, XI_CAST(unsigned char *, 0u), param_1, 0, in_ecx, in_edi, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
