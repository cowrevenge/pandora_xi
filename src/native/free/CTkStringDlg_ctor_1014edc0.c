/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_ctor_1014edc0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkStringDlg_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t uVar2;
    int iVar3;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (32), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (34), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (40), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (42), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (44), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (46), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (48), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (50), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (52), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (54), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (56), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (58), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (60), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (62), (uint16_t)(0));
      iVar3 = 2;
      puVar1 = (uint32_t)((int)param_1 + 0x48);
      do {
        xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (2), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (4), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (6), (uint16_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334e58u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      uVar2 = pnx_gcall(0x10120450u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0x104e1bf8u)), (uint32_t)(uintptr_t)((*out_edx)), 1u, 272039880u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(uVar2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      puVar1 = (uint32_t)((int)param_1 + 0x58);
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = (uint32_t)((int)param_1 + 0xd8);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = (uint32_t)((int)param_1 + 0x118);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (344), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (348), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (350), (uint8_t)(0xf));
      xi_st32(XI_PTR(unsigned char *, param_1) + (352), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (356), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (360), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (364), (uint32_t)(0x90));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
