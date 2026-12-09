/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "str_skip_whitespace_10004ee0.h"

void str_skip_whitespace(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    while( 1 ) {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != '\r')) break;
        param_1 = param_1 + 1;
      }
      *out_eax = (uint32_t)(-(uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) != '\0') & (uint32_t)param_1); return;
/* COW_LIFTED END */
}
