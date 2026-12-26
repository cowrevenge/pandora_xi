/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e55f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipClearInspectTable_100e55f0.h"

void gcEquipClearInspectTable(uint32_t *out_eax, uint32_t *out_ebp)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
*out_ebp = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    int iVar4;
    uint32_t puVar5;
    iVar1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
      if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        puVar3 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19adc);
        iVar4 = 0x10;
        do {
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0x10));
          xi_st16(XI_PTR(unsigned char *, puVar3) + (4), (uint16_t)(0));
          puVar5 = puVar3 + 4u * (uint32_t)(2);
          puVar3 = puVar3 + 4u * (uint32_t)(9);
          iVar4 = iVar4 + -1;
          for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(0));
            puVar5 = puVar5 + 4u * (uint32_t)(1);
          }
        } while (iVar4 != 0);
        xi_st32(XI_PTR(unsigned char *, iVar1) + (105756), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (105760), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (105764), (uint32_t)(0));
        puVar3 = (uint32_t)(iVar1 + 0x19d28);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
