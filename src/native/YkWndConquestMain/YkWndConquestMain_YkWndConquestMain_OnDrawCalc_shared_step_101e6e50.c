/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"

void YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    int iVar3;
    iVar3 = (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (358));
      if (((int16_t)(iVar3) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (360))))) {
        iVar2 = iVar3 << 5;
        do {
          puVar1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (348)) + iVar2);
          if (((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (348)) + 0x1c + iVar2))) + (2)) == param_2) &&
             ((xi_ld16(XI_PTR(unsigned char *, puVar1) + (0)) & 1) != 0)) {
            xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, puVar1) + (0)) | 4));
          }
          else {
            xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)((uint8_t)xi_ld16(XI_PTR(unsigned char *, puVar1) + (0)) & 0xfb));
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x20;
        } while (((int16_t)(iVar3) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (360)))));
      }
      return;
/* COW_LIFTED END */
}
