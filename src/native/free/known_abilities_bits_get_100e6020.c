/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "known_abilities_bits_get_100e6020.h"

void known_abilities_bits_get(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184137)) == '\0')) ||
         ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184138)) == '\0')) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cde8); return;
/* COW_LIFTED END */
}
