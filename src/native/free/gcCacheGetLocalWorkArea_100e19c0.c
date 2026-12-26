/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e19c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheGetLocalWorkArea_100e19c0.h"

void gcCacheGetLocalWorkArea(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint16_t uVar2;
    int iVar3;
    uint32_t puVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    iVar3 = 0;
      if (param_1 != 0) {
        uVar6 = 0;
        do {
          if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x7a0 + (uint32_t)uVar6 * 0x794)) == 0) {
            xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (10)) + 1));
            iVar3 = param_1 + (uint32_t)uVar6 * 0x794;
            xi_st16(XI_PTR(unsigned char *, iVar3) + (1952), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (10))));
            iVar3 = iVar3 + 0x10;
            if (iVar3 != 0) goto L_100e1a9d;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 4);
        uVar6 = xi_ld16(XI_PTR(unsigned char *, param_1) + (10));
        uVar7 = 0;
        uVar5 = 1;
        puVar4 = (uint32_t)(param_1 + 0xf34);
        do {
          uVar1 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0x7a0 + (uint32_t)uVar7 * 0x794));
          if (uVar6 < uVar1) {
            uVar2 = xi_ld16(XI_PTR(unsigned char *, puVar4) + (0));
    L_100e1a64:
            if (uVar2 <= uVar1) goto L_100e1a66;
          }
          else {
            uVar2 = xi_ld16(XI_PTR(unsigned char *, puVar4) + (0));
            if (uVar2 < uVar6) goto L_100e1a64;
    L_100e1a66:
            uVar7 = uVar5;
          }
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 2u * (uint32_t)(0x3ca);
        } while (uVar5 < 4);
        xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)(uVar6 + 1));
        iVar3 = param_1 + (uint32_t)uVar7 * 0x794;
        xi_st16(XI_PTR(unsigned char *, iVar3) + (1952), (uint16_t)(uVar6 + 1));
        iVar3 = iVar3 + 0x10;
    L_100e1a9d:
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (10)) == 0) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)(1));
        }
      }
      *out_eax = (uint32_t)(iVar3); return;
/* COW_LIFTED END */
}
