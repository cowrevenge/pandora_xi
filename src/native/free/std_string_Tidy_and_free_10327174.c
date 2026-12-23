/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327174.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_Tidy_and_free_10327174.h"
#include "std_string_Tidy_10255380.h"

void std_string_Tidy_and_free(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (std_string_Tidy(XI_CAST(unsigned char *, (*out_ecx)), 1u, in_eax, (*out_edx), (pnx_esp - 0x8u)), 0u);
      return;
/* COW_LIFTED END */
}
