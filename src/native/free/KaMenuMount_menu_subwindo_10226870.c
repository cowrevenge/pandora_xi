/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_menu_subwindo_10226870.h"
#include "KaMenuMount_do_free_buffers_10226650.h"

void KaMenuMount_menu_subwindo(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      (KaMenuMount_do_free_buffers(param_1, xi_ld32(XI_PTR(unsigned char *, param_1) + (104)), 0u, 0u, 0u, 0u, 0u), 0u);
      iVar1 = (XI_GLOBAL(uint32_t, 0x10578474u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (40), (uint32_t)(10));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (36), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (48), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(1000));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272037424u, 1u, in_ebx);
      return;
/* COW_LIFTED END */
}
