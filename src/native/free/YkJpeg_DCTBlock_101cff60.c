/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cff60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_DCTBlock_101cff60.h"

void YkJpeg_DCTBlock(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int local_4;
    iVar8 = param_1;
      piVar1 = (uint32_t)(param_1 + 8);
      local_4 = 8;
      do {
        iVar7 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-8)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (20));
        iVar5 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-8)) - xi_ld32(XI_PTR(unsigned char *, piVar1) + (20));
        iVar4 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-4)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (16));
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-4)) - xi_ld32(XI_PTR(unsigned char *, piVar1) + (16));
        iVar9 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (12)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
        iVar3 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) - xi_ld32(XI_PTR(unsigned char *, piVar1) + (12));
        iVar10 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (8)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (4));
        iVar11 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (8));
        iVar6 = iVar10 + iVar7;
        iVar7 = iVar7 - iVar10;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (-8), (uint32_t)(iVar9 + iVar4 + iVar6));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (8), (uint32_t)(iVar6 - (iVar9 + iVar4)));
        iVar4 = ((iVar7 - iVar9) + iVar4) * 0xb5 >> 8;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (16), (uint32_t)(iVar7 - iVar4));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(iVar4 + iVar7));
        iVar4 = (xi_ld32(XI_PTR(unsigned char *, piVar1) + (4)) - iVar11) + iVar3;
        iVar7 = iVar5 + iVar2;
        iVar6 = (iVar4 - iVar7) * 0x62 >> 8;
        iVar4 = (iVar4 * 0x8b >> 8) + iVar6;
        iVar6 = (iVar7 * 0x14e >> 8) + iVar6;
        iVar11 = (iVar3 + iVar2) * 0xb5 >> 8;
        iVar7 = iVar11 + iVar5;
        iVar5 = iVar5 - iVar11;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (4), (uint32_t)(iVar5 - iVar4));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (12), (uint32_t)(iVar5 + iVar4));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (-4), (uint32_t)(iVar7 + iVar6));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (20), (uint32_t)(iVar7 - iVar6));
        piVar1 = piVar1 + 4u * (uint32_t)(8);
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      param_1 = 8;
      piVar1 = (uint32_t)(iVar8 + 0x40);
      do {
        iVar8 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-64)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (160));
        iVar3 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-64)) - xi_ld32(XI_PTR(unsigned char *, piVar1) + (160));
        iVar7 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-32)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (128));
        iVar11 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (-32)) - xi_ld32(XI_PTR(unsigned char *, piVar1) + (128));
        iVar5 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (96)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) - xi_ld32(XI_PTR(unsigned char *, piVar1) + (96));
        iVar9 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (64)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (32));
        iVar6 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (64));
        iVar4 = iVar9 + iVar8;
        iVar8 = iVar8 - iVar9;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (-64), (uint32_t)(iVar5 + iVar7 + iVar4));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (64), (uint32_t)(iVar4 - (iVar5 + iVar7)));
        iVar7 = ((iVar8 - iVar5) + iVar7) * 0xb5 >> 8;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (128), (uint32_t)(iVar8 - iVar7));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)(iVar7 + iVar8));
        iVar7 = (xi_ld32(XI_PTR(unsigned char *, piVar1) + (32)) - iVar6) + iVar2;
        iVar8 = iVar3 + iVar11;
        iVar4 = (iVar7 - iVar8) * 0x62 >> 8;
        iVar7 = (iVar7 * 0x8b >> 8) + iVar4;
        iVar4 = (iVar8 * 0x14e >> 8) + iVar4;
        iVar6 = (iVar2 + iVar11) * 0xb5 >> 8;
        iVar8 = iVar6 + iVar3;
        iVar3 = iVar3 - iVar6;
        xi_st32(XI_PTR(unsigned char *, piVar1) + (32), (uint32_t)(iVar3 - iVar7));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (96), (uint32_t)(iVar3 + iVar7));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (-32), (uint32_t)(iVar8 + iVar4));
        xi_st32(XI_PTR(unsigned char *, piVar1) + (160), (uint32_t)(iVar8 - iVar4));
        piVar1 = piVar1 + 4u * (uint32_t)(1);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      return;
/* COW_LIFTED END */
}
