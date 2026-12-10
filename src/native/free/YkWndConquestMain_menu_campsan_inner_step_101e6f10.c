/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_menu_campsan_inner_step_101e6f10.h"

void YkWndConquestMain_menu_campsan_inner_step(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    iVar4 = (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (358));
      if (((int16_t)(iVar4) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (360))))) {
        iVar3 = iVar4 << 5;
        do {
          pbVar1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (348)) + iVar3);
          iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (348)) + 0x1c + iVar3));
          if ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (4)) != -1) {
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar2) + (2)) == param_2) {
              xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) | 1));
            }
            else {
              xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) & 0xfe));
            }
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x20;
        } while (((int16_t)(iVar4) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (360)))));
      }
      return;
/* COW_LIFTED END */
}
