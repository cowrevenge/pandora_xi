/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef17e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_format_buffer_102ef17e.h"

void D3DX_png_format_buffer(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = 0u;
*out_esi = 0u;
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint8_t bVar2;
    int iVar3;
    int iVar4;
    uint32_t uVar5;
    int iVar6;
    uint32_t puVar7;
    iVar3 = 0;
      iVar6 = 0;
      do {
        bVar2 = xi_ld8(XI_PTR(unsigned char *, param_2 + 0x10c + iVar6));
        uVar5 = (uint32_t)bVar2;
        iVar6 = iVar6 + 1;
        if (((uVar5 < 0x29) || (0x7a < uVar5)) || ((0x5a < uVar5 && (uVar5 < 0x61)))) {
          xi_st8(XI_PTR(unsigned char *, iVar3 + param_1), (uint8_t)(0x5b));
          xi_st8(XI_PTR(unsigned char *, iVar3 + 1 + param_1), (uint8_t)("0123456789ABCDEF1.0.5"[(int)uVar5 >> 4]));
          xi_st8(XI_PTR(unsigned char *, iVar3 + 2 + param_1), (uint8_t)("0123456789ABCDEF1.0.5"[uVar5 & 0xf]));
          iVar4 = iVar3 + 3;
          xi_st8(XI_PTR(unsigned char *, iVar4 + param_1), (uint8_t)(0x5d));
        }
        else {
          xi_st8(XI_PTR(unsigned char *, iVar3 + param_1), (uint8_t)(bVar2));
          iVar4 = iVar3;
        }
        iVar3 = iVar4 + 1;
      } while (iVar6 < 4);
      if (param_3 == (uint32_t)0x0) {
        xi_st8(XI_PTR(unsigned char *, iVar3 + param_1), (uint8_t)(0));
      }
      else {
        xi_st8(XI_PTR(unsigned char *, iVar3 + param_1), (uint8_t)(0x3a));
        xi_st8(XI_PTR(unsigned char *, iVar4 + 2 + param_1), (uint8_t)(0x20));
        puVar1 = (uint32_t)(iVar4 + 3 + param_1);
        puVar7 = puVar1;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar7) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
          param_3 = param_3 + 4u * (uint32_t)(1);
          puVar7 = puVar7 + 4u * (uint32_t)(1);
        }
        xi_st8(XI_PTR(unsigned char *, puVar1) + (63), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
