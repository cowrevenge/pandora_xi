/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c47b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "TextInputFiles_SubmitPath3F4Kind1_101bf550.h"

void TextInputFiles_FileMngSubmitPath3F4Kind1(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    TextInputFiles_SubmitPath3F4Kind1(XI_CAST(unsigned char *, in_ecx), in_edx, in_eax, xi_ld32(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (8)), 0u, 0u, 0u);
    return;
      return;
/* COW_LIFTED END */
}
