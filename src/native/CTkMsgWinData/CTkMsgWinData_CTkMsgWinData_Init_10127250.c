/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"

void CTkMsgWinData_CTkMsgWinData_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (*out_ecx);
*out_ecx = 51200u;
*out_eax = 0u;
*out_eax = (uint32_t)(0x0u);
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = (uint32_t)(param_1 + 0x20);
      for (iVar1 = 0xc800; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(8));
      return;
/* COW_LIFTED END */
}
