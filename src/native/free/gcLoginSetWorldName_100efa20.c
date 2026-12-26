/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSetWorldName_100efa20.h"

void gcLoginSetWorldName(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_1;
*out_ecx = param_2;
*out_edx = (XI_GLOBAL(uint32_t, 0x104df770u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    pcVar2 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13840 + param_1 * 0x8c);
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
        param_2 = param_2 + 1;
        xi_st8(XI_PTR(unsigned char *, pcVar2) + (0), (uint8_t)(cVar1));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
