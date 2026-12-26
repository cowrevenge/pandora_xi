/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ebx)
{
*out_eax = in_ecx;
*out_ebx = 0u;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(0));
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      uVar2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7 & 1;
      if ((((uVar2 == 0) || ((iVar1 != 2 && (iVar1 != 3)))) && (iVar1 == 2)) ||
         ((uVar2 == 0 && (iVar1 == 3)))) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (2), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (6), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (4), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (8), (uint16_t)(0));
      return;
/* COW_LIFTED END */
}
