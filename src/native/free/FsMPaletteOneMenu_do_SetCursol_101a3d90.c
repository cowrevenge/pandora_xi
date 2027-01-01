/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_do_SetCursol_101a3d90.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsMPaletteOneMenu_menu_mcr_pall_101a3350.h"

uint32_t FsMPaletteOneMenu_do_SetCursol(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), arg1, 0u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = CTkMenuCtrlData_OnKeyDown(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, in_af, in_cf, in_df, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        *out_edx = t4;
        { pnx_callee_eax = t3; pnx_callee_esi = reg_esi; t5 = (FsMPaletteOneMenu_menu_mcr_pall(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
