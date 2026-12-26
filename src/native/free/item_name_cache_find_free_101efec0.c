/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_name_cache_find_free_101efec0.h"

void item_name_cache_find_free(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t pcVar2;
    iVar1 = 0;
      pcVar2 = (uint32_t)(param_1 + 4);
      do {
        if (xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == '\0') {
          *out_eax = (uint32_t)(iVar1); return;
        }
        iVar1 = iVar1 + 1;
        pcVar2 = pcVar2 + 0xc;
      } while (iVar1 < 6);
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
