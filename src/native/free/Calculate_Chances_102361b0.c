/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102361b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Calculate_Chances_102361b0.h"

void Calculate_Chances()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    int iVar3;
    uint32_t piVar4;
    uint32_t puVar5;
    uint32_t piVar6;
    XI_GLOBAL(uint32_t, 0x10668efcu) = (uint32_t)(0);
;
      puVar5 = 0x10668f18u;
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(0));
        puVar5 = puVar5 + 4u * (uint32_t)(1);
      }
      XI_GLOBAL(uint32_t, 0x10668f98u) = (uint32_t)(0);
;
      piVar4 = 0x10387718u;
      XI_GLOBAL(uint32_t, 0x10668f9cu) = (uint32_t)(0);
;
      piVar6 = 0x10668f18u;
      XI_GLOBAL(uint32_t, 0x10668fa0u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10668fa4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10668fa8u) = (uint32_t)(0);
;
      do {
        iVar3 = xi_ld32(XI_PTR(unsigned char *, piVar6) + (0));
        piVar2 = 0x10668f98u;
        do {
          iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar4) + (0));
          iVar3 = iVar3 + iVar1;
          xi_st32(XI_PTR(unsigned char *, piVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) + iVar1));
          piVar2 = piVar2 + 4u * (uint32_t)(1);
          XI_GLOBAL(uint32_t, 0x10668efcu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10668efcu)) + iVar1);
;
          piVar4 = piVar4 + 4u * (uint32_t)(1);
        } while ((int)piVar2 < 0x10668fac);
        xi_st32(XI_PTR(unsigned char *, piVar6) + (0), (uint32_t)(iVar3));
        piVar6 = piVar6 + 4u * (uint32_t)(1);
      } while ((int)piVar6 < 0x10668f98);
      return;
/* COW_LIFTED END */
}
