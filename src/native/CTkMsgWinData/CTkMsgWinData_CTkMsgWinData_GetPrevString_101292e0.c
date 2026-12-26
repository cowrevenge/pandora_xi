/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101292e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"

void CTkMsgWinData_CTkMsgWinData_GetPrevString(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_2;
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    short sVar2;
    sVar2 = xi_ld16(XI_PTR(unsigned char *, param_2) + (0));
      if (sVar2 == -1) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = sVar2 * 0x800 + 0x20 + param_1;
      if (sVar2 == (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (22))) {
        xi_st16(XI_PTR(unsigned char *, param_2) + (0), (uint16_t)(-1));
        *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(iVar1);
;
        *out_eax = (uint32_t)(iVar1 + 0x3c); return;
      }
      xi_st16(XI_PTR(unsigned char *, param_2) + (0), (uint16_t)(sVar2 + -1));
      if ((short)(sVar2 + -1) < 0) {
        xi_st16(XI_PTR(unsigned char *, param_2) + (0), (uint16_t)(99));
      }
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(iVar1);
;
      *out_eax = (uint32_t)(iVar1 + 0x3c); return;
/* COW_LIFTED END */
}
