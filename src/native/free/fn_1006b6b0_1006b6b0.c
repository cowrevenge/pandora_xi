/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1006b6b0_1006b6b0.h"
#include "fn_1006b630_1006b630.h"

void fn_1006b6b0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ebx = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t pcVar5;
    uint32_t pcVar6;
    uint32_t pcVar7;
    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) != '\0') {
        iVar2 = -1;
        pcVar5 = param_1;
        do {
          pcVar7 = pcVar5;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar7 = pcVar5 + 1;
          cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar5) + (0));
          pcVar5 = pcVar7;
        } while (cVar1 != '\0');
        xi_st16(XI_PTR(unsigned char *, pcVar7) + (-1), (uint16_t)((XI_GLOBAL(uint32_t, 0x1034f8e0u))));
      }
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_2 + 1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
        param_2 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar2 = -1;
      pcVar7 = param_1;
      do {
        pcVar6 = pcVar7;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar6 = pcVar7 + 1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar7) + (0));
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + -uVar3;
      pcVar7 = pcVar6 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        xi_st32(XI_PTR(unsigned char *, pcVar7) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, pcVar5) + (0))));
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st8(XI_PTR(unsigned char *, pcVar7) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pcVar5) + (0))));
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      (fn_1006b630((*out_ecx)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
