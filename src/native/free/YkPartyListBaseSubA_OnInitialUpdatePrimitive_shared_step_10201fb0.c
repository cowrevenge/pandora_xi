/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step_10201fb0.h"

void YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    puVar1 = 0x10663b52u;
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
        puVar1 = puVar1 + 0x7c;
      } while ((int)puVar1 < 0x1066440a);
      iVar2 = 0;
      do {
        xi_st32(XI_PTR(unsigned char *, 0x10664394u + 4u * (uint32_t)(iVar2)), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, 0x106643a0u + iVar2), (uint8_t)(0xf));
        xi_st8(XI_PTR(unsigned char *, 0x106643a0u + iVar2 + 3), (uint8_t)(0));
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
      XI_GLOBAL(uint32_t, 0x10664390u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
