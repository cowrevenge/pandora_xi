/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_1019a2a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "menu_windowps_fn_1019a760_1019a760.h"

void menu_windowps_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t piVar3;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != (uint32_t)0x0) {
        *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (in_esi + 68u), 0u, (pnx_esp - 0x8u), (in_esi + 68u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      uVar2 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 88u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(uVar2));
      uVar2 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 89u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(uVar2));
      piVar3 = (uint32_t)pnx_gcall(0x10120450u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0x104e1bf8u)), (uint32_t)(uintptr_t)((*out_edx)), 1u, 272039860u);
      this_00 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
      uVar2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (2980));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(uVar2));
      uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (2984));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(uVar1));
      if (this_00 != (uint32_t)0x0) {
        *out_eax = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, 0u), this_00, (((uint32_t)((short)((uint32_t)uVar2 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (64)) + 1) & 0xffffu)), 0, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((((uint32_t)((short)((uint32_t)uVar2 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (64)) + 1) & 0xffffu))), 0, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, 0u), this_00, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (133), (uint8_t)(0));
      }
      *out_eax = (menu_windowps_fn_1019a6e0(param_1, (*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (menu_windowps_fn_1019a760(0u, XI_CAST(struct menu_windowps *, 0u), param_1, xi_ld32(XI_PTR(unsigned char *, param_1) + (52)), xi_ld32(XI_PTR(unsigned char *, param_1) + (56)), in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (76), (uint16_t)(1));
      return;
/* COW_LIFTED END */
}
