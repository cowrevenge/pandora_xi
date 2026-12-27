/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10214060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    int iVar2;
    uint32_t piVar3;
    xi_st16(XI_PTR(unsigned char *, param_1) + (378), (uint16_t)(0));
      iVar2 = 0;
      piVar3 = (uint32_t)(param_1 + 0x10);
      do {
        if (xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) != 0) {
          pbVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) + 0x28);
          xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) | 1));
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 4u * (uint32_t)(1);
      } while (iVar2 < 0x1f);
      return;
/* COW_LIFTED END */
}
