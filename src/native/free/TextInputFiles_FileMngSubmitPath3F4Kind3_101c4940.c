/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.h"

void TextInputFiles_FileMngSubmitPath3F4Kind3(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    TextInputFiles_SubmitPath3F4Kind3(XI_CAST(unsigned char *, in_ecx), in_edx, in_eax, xi_ld32(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (8)), 0u, 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
      return;
/* COW_LIFTED END */
}
