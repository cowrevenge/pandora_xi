/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setChrName_100db810.h"
#include "gcLoginSetChrName_100ef990.h"

void NT_SYS_setChrName(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (gcLoginSetChrName((*out_ecx), (*out_eax), out_eax), (*out_eax));
      return;
/* COW_LIFTED END */
}
