/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnActive_101a4fe0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"

uint32_t FsMacroEditTwo_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if ((uint8_t)arg1 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        { pnx_callee_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1; t1 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), &pnx_callee_eax), pnx_callee_eax); }
        t2 = (*out_edx);
        t3 = ((t1 & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t1) + 1u;
        *out_edx = t2;
        t4 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), t3, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (FsMacroEditTwo_refresh_lines(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}
