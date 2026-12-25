/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_menu_subwindo_10226870.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaMenuMount_do_free_buffers_10226650.h"

void KaMenuMount_menu_subwindo(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      *out_eax = (KaMenuMount_do_free_buffers(param_1, xi_ld32(XI_PTR(unsigned char *, param_1) + (104)), in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      iVar1 = (XI_GLOBAL(uint32_t, 0x10578474u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (40), (uint32_t)(10));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (36), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (48), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(1000));
      *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272037424u, 1u, in_ebx, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272037424u, 1u, in_ebx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
