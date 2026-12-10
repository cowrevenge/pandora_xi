/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_GetLogModeCnt_10129390.h"

void CTkMsgWinData_GetLogModeCnt(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_2);   /* what the guest left in the rest of eax when it wrote only the low part */
    short sVar1;
    uint32_t psVar2;
    int iVar3;
    if ((param_2 == 0) || (param_2 == 8)) {
        sVar1 = 0;
        psVar2 = (uint32_t)(param_1 + 0x6402c);
        iVar3 = 0xb;
        do {
          sVar1 = sVar1 + xi_ld16(XI_PTR(unsigned char *, psVar2) + (0));
          psVar2 = psVar2 + 2u * (uint32_t)(1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      else {
        sVar1 = (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x6402c + param_2 * 2));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (409644), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (409648), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (409652), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (409656), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (409660), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (409664), (uint16_t)(0));
      *out_eax = (uint32_t)((cow_eax_base & 0xffff0000u) | ((uint32_t)(sVar1) & 0xffffu)); return;
/* COW_LIFTED END */
}
