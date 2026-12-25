/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnList_Constructor_1023e850.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkCommon_InitFourSlots_101c7c50.h"

void CIwHnList_Constructor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    char cVar2;
    uint32_t uVar3;
    uint32_t pcVar4;
    int iVar5;
    uint32_t puVar6;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      *out_eax = (YkCommon_InitFourSlots((uint32_t)((int)param_1 + 0x50)), 0u);
      puVar1 = (uint32_t)((int)param_1 + 0x18);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033ca40u));
      puVar6 = puVar1;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar6) + (0), (uint32_t)(0));
        puVar6 = puVar6 + 4u * (uint32_t)(1);
      }
      uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(uVar3));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) | 1));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(9));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(uVar3 & 0xffffe000));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)((((uint32_t)((uint16_t)(uVar3 >> 0x10) & 0xfff8) & 0xffffu) << 16 | ((uint32_t)(0xa000) & 0xffffu))));
      pcVar4 = 0x103884a0u;
      do {
        cVar2 = xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar4 + 1u * (uint32_t)((int)param_1 + -0x10388480)), (uint8_t)(cVar2));
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
