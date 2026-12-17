/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dba90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setGMWorldNo_100dba90.h"
#include "gcLoginSetGMWorldNo_100efaa0.h"

void NT_SYS_setGMWorldNo(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (gcLoginSetGMWorldNo(in_eax, in_ecx, in_edx), 0u);
      return;
/* COW_LIFTED END */
}
