/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursol_wrapper_a_10141430.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

void CTkMenuCtrlData_SetCursol_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
    if ((int16_t)arg1 > (int16_t)(uint8_t)t1)
    {
        eax = t1;
        t2 = (in_edx & 0xffff0000u) | (uint8_t)eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t2, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t2, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    }
    xi_st8(self + (60), (uint8_t)(1u));
    return;
}
