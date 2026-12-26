/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cecf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_Init_101cecf0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"

void FurnitureLocatedInfo_Init(uint32_t param_1, uint32_t in_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
*out_ebp = (*out_ecx);
*out_esi = 20u;
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    int iVar3;
    int iVar4;
    iVar4 = 0x14;
      puVar1 = (uint32_t)(param_1 + 2);
      do {
        iVar3 = 0x1a;
        do {
          xi_st8(XI_PTR(unsigned char *, puVar1) + (-2), (uint8_t)(0));
          xi_st8(XI_PTR(unsigned char *, puVar1) + (-1), (uint8_t)(0));
          xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
          xi_st8(XI_PTR(unsigned char *, puVar1) + (1), (uint8_t)(0));
          xi_st8(XI_PTR(unsigned char *, puVar1) + (2), (uint8_t)(3));
          xi_st16(XI_PTR(unsigned char *, puVar1) + (4), (uint16_t)(0));
          puVar1 = puVar1 + 8;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax);
      if (iVar4 == 0) {
        puVar1 = (uint32_t)(param_1 + 0x4e2);
        iVar4 = 8;
        do {
          iVar3 = 0x12;
          puVar2 = puVar1;
          do {
            xi_st8(XI_PTR(unsigned char *, puVar2) + (-2), (uint8_t)(0));
            xi_st8(XI_PTR(unsigned char *, puVar2) + (-1), (uint8_t)(0));
            xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(0));
            xi_st8(XI_PTR(unsigned char *, puVar2) + (1), (uint8_t)(0));
            xi_st8(XI_PTR(unsigned char *, puVar2) + (2), (uint8_t)(0x80));
            puVar2 = puVar2 + 8;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          puVar1 = puVar1 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      puVar1 = (uint32_t)(param_1 + 0x1041);
      iVar4 = 0x5c;
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (-1), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (1), (uint8_t)(4));
        puVar1 = puVar1 + 5;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
/* COW_LIFTED END */
}
