/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102175c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_ctor_102175c0.h"
#include "FaqWndTextBox_ctor_1021b330.h"
#include "NetCellFont_ClearWords_10126320.h"

void FaqWndMainW_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    int iVar3;
    uint32_t this_00;
    uint32_t puVar4;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      *out_eax = (FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x52))), 0u);
      *out_eax = (FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x60))), 0u);
      this_00 = (uint32_t)((int)param_1 + 0x6e);
      iVar3 = 0x20;
      do {
        *out_eax = (FaqWndTextBox_ctor(XI_CAST(uint32_t *, this_00)), 0u);
        this_00 = (uint32_t)((int)this_00 + 0xe);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *out_eax = (FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x22e))), 0u);
      *out_eax = (FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x23c))), 0u);
      *out_eax = (FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x24a))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033bd58u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (704), (uint8_t)(0));
      puVar4 = (uint32_t)((int)param_1 + 0x2c4);
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(0));
        puVar4 = puVar4 + 4u * (uint32_t)(1);
      }
      iVar3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7 & 1;
      if ((((uVar1 == 0) || ((iVar3 != 2 && (iVar3 != 3)))) && (iVar3 == 2)) ||
         ((uVar1 == 0 && (iVar3 == 3)))) {
        puVar2 = (uint32_t)((int)param_1 + 0x7a);
        iVar3 = 0x20;
        do {
          xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(1));
          puVar2 = puVar2 + 0xe;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        xi_st8(XI_PTR(unsigned char *, param_1) + (94), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (108), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (570), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (584), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (598), (uint8_t)(1));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
