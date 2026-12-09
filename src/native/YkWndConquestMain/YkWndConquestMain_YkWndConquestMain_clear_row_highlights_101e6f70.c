/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"

void YkWndConquestMain_YkWndConquestMain_clear_row_highlights(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    int iVar2;
    int iVar3;
    iVar2 = (uint32_t)(uintptr_t)((int)(int16_t)(*(uint16_t *)((char *)(param_1) + 358u)));
      if (((int16_t)(iVar2) < (int16_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 360u))))) {
        iVar3 = iVar2 << 5;
        do {
    pbVar1 = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 348u)) + iVar3));
          xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) & 0xfa));
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x20;
        } while (((int16_t)(iVar2) < (int16_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 360u)))));
      }
      return;
/* COW_LIFTED END */
}
