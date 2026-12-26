/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_RenameMark_101f8e30.h"

void YkWndMapMain_RenameMark(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = param_3;
*out_edx = 0u;
*out_edi = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint8_t uVar2;
    iVar1 = param_1 + (param_3 + param_2 * 10) * 0x16;
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1752), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1756), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1760), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, iVar1) + (1764), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (1766), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1752), (uint32_t)((*(uint32_t *)((char *)(param_4) + 0u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1756), (uint32_t)((*(uint32_t *)((char *)(param_4) + 4u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (1760), (uint32_t)((*(uint32_t *)((char *)(param_4) + 8u))));
      xi_st16(XI_PTR(unsigned char *, iVar1) + (1764), (uint16_t)((*(uint16_t *)((char *)(param_4) + 12u))));
    uVar2 = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_4) + 14u)));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (1767), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (1766), (uint8_t)(uVar2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2628), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
