/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c47b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "TextInputFiles_SubmitPath3F4Kind1_101bf550.h"

void TextInputFiles_FileMngSubmitPath3F4Kind1(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    TextInputFiles_SubmitPath3F4Kind1(XI_CAST(unsigned char *, XI_CAST(unsigned char *, (*out_ecx))), (*out_edx), in_eax, arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, pnx_esp);
    return;
      return;
/* COW_LIFTED END */
}
