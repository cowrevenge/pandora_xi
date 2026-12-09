/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101388d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_get_tab_entry_101388d0.h"

void CTkFullLog_CTkFullLog_get_tab_entry(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    pbVar1 = (uint32_t)(param_1 + 0x68);
      while( 1 ) {
        if (xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) == param_2) {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (1))) & 0xffu)); return;
        }
        if (xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) == 0xb) break;
        pbVar1 = pbVar1 + 2;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0xb) & 0xffu)); return;
/* COW_LIFTED END */
}
