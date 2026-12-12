/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_1019a2a0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"

void menu_windowps_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t piVar3;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != (uint32_t)0x0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((in_esi + 68u));
      }
      uVar2 = menu_conf3win_fn_101addc0(1835102822u, 88u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(uVar2));
      uVar2 = menu_conf3win_fn_101addc0(1835102822u, 89u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(uVar2));
      piVar3 = (uint32_t)ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 272039860u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      this_00 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
      uVar2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (2980));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(uVar2));
      uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (2984));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(uVar1));
      if (this_00 != (uint32_t)0x0) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)((((uint32_t)((short)((uint32_t)uVar2 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (64)) + 1) & 0xffffu)), 0);
        ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (133), (uint8_t)(0));
      }
      (menu_windowps_fn_1019a6e0(param_1, 0u, 0u, 0u), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1019a760u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (52)), xi_ld32(XI_PTR(unsigned char *, param_1) + (56)));
      xi_st16(XI_PTR(unsigned char *, param_1) + (76), (uint16_t)(1));
      return;
/* COW_LIFTED END */
}
