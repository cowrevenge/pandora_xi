/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_find_tab_index_10138910.h"

void CTkFullLog_CTkFullLog_find_tab_index(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    int iVar2;
    int iVar3;
    iVar2 = 0;
      pbVar1 = (uint32_t)(param_1 + 0x68);
      while( 1 ) {
        if (xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) == param_2) {
          iVar3 = iVar2 + 1;
          if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0x6a + iVar2 * 2)) == '\v') {
            iVar3 = 0;
          }
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1 + 0x68 + iVar3 * 2))) & 0xffu)); return;
        }
        if (xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) == 0xb) break;
        iVar2 = iVar2 + 1;
        pbVar1 = pbVar1 + 2;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0xb) & 0xffu)); return;
/* COW_LIFTED END */
}
