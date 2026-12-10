/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ca90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_count_icon_codes_1013ca90.h"

void CTkItemInfo_count_icon_codes(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    int iVar3;
    iVar2 = 2;
      iVar3 = param_1 + 0x39b;
      do {
        iVar1 = 0;
        do {
          if ((0x1d < xi_ld8(XI_PTR(unsigned char *, iVar3 + iVar1))) && (xi_ld8(XI_PTR(unsigned char *, iVar3 + iVar1)) < 0x28)) {
            xi_st8(XI_PTR(unsigned char *, param_1) + (896), (uint8_t)((char)iVar2));
            return;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0xc);
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + -0xc;
        if (iVar2 < 0) {
          return;
        }
      } while( 1 );
/* COW_LIFTED END */
}
