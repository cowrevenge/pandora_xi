/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013bf40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

void CTkItemInfo_fn_1013bf40(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = 0u;
*out_edx = 2155905152u;
*out_ecx = (uint32_t)(9u);
*out_edx = (uint32_t)(0x80808080u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (38), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (832), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (828), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0x80808080));
      xi_st32(XI_PTR(unsigned char *, param_1) + (824), (uint32_t)(0x80808080));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (172), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (440), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (300), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (632), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (840), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (896), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (897), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (898), (uint8_t)(0));
      puVar2 = (uint32_t)(param_1 + 899);
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0xffffffff));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
