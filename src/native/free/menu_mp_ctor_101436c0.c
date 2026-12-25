/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101436c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_ctor_101436c0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_mp_ctor_call_helper_helper_101312e0.h"

void menu_mp_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      *out_eax = (menu_mp_ctor_call_helper_helper((in_esi + 20u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (30), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (32), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (34), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0));
      puVar1 = (uint32_t)((int)param_1 + 0x28);
      iVar2 = 10;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (4), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (6), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (8), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (10), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (12), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (14), (uint16_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (16), (uint32_t)(2));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (20), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (28), (uint8_t)(4));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (24), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (26), (uint16_t)(0x27));
        puVar1 = puVar1 + 4u * (uint32_t)(8);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334200u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (360), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (361), (uint8_t)(4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (362), (uint8_t)(7));
      xi_st8(XI_PTR(unsigned char *, param_1) + (363), (uint8_t)(10));
      xi_st8(XI_PTR(unsigned char *, param_1) + (364), (uint8_t)(2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (365), (uint8_t)(5));
      xi_st8(XI_PTR(unsigned char *, param_1) + (366), (uint8_t)(8));
      xi_st8(XI_PTR(unsigned char *, param_1) + (367), (uint8_t)(0xb));
      xi_st8(XI_PTR(unsigned char *, param_1) + (368), (uint8_t)(3));
      xi_st8(XI_PTR(unsigned char *, param_1) + (369), (uint8_t)(6));
      xi_st8(XI_PTR(unsigned char *, param_1) + (370), (uint8_t)(9));
      xi_st8(XI_PTR(unsigned char *, param_1) + (371), (uint8_t)(0xc));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
