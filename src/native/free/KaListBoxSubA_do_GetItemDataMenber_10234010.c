/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_do_GetItemDataMenber_10234010.h"

void KaListBoxSubA_do_GetItemDataMenber(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    uint32_t puVar4;
    bVar2 = 0;
      uVar3 = 0;
      puVar4 = (uint32_t)((int)param_1 + 0x68);
      do {
        iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(uVar3 + 0xf620);
        if ((((iVar1 == 0) || (xi_ld16(XI_PTR(unsigned char *, iVar1) + (5524)) == (uint32_t)0x0)) ||
            (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (5524))) + (0)) == 0)) || (bVar2 != uVar3)) {
          xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(0));
        }
        else {
          bVar2 = (char)uVar3 + 1;
          xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (5304))) + (0))));
        }
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 4u * (uint32_t)(1);
      } while ((int)uVar3 < 8);
      *out_eax = (uint32_t)(bVar2); return;
/* COW_LIFTED END */
}
