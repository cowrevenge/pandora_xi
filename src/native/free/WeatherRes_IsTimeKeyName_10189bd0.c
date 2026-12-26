/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WeatherRes_IsTimeKeyName_10189bd0.h"

void WeatherRes_IsTimeKeyName(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    _Bool bVar4;
      
      uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (32));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (40)) == (uint32_t)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (40))) + (0));
      }
      bVar4 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3) + (32)) != 0x72747865;
      iVar3 = 0;
      uVar2 = uVar1;
      while ((0x2f < (uVar2 & 0xff) && ((uVar2 & 0xff) < 0x3a))) {
        iVar3 = iVar3 + 1;
        uVar2 = uVar2 >> 8;
        if (3 < iVar3) {
    L_10189c18:
          if (0x39000000 < (uVar1 & 0xff000000)) {
            bVar4 = 0;
          }
          if (0x350000 < (uVar1 & 0xff0000)) {
            bVar4 = 0;
          }
          if (0x3900 < (uVar1 & 0xff00)) {
            bVar4 = 0;
          }
          if (0x31 < (uVar1 & 0xff)) {
            bVar4 = 0;
          }
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(bVar4) & 0xffu)); return;
        }
      }
      bVar4 = 0;
      goto L_10189c18;
/* COW_LIFTED END */
}
