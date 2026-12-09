/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_char_is_identifier_10064470.h"

void script_char_is_identifier(uint32_t param_1, uint32_t eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */
    char cVar1;
    cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      if ((((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) && (cVar1 < '_')) {
        *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
