/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenu_OnDrawCalc_10199810.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

void FsWindowConfigMenu_OnDrawCalc(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(self + (32)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (32));
        goto L_1019982c;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (32));
    if (xi_ld8(self + (33)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (33));
        goto L_1019982c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (33));
    if (xi_ld8(self + (34)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (34));
        goto L_1019982c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (34));
    if (xi_ld8(self + (35)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (35));
        edx = in_edx;
        goto L_10199846;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (35));
L_1019982c: ;
    t1 = (eax & 0xffff0000u) | xi_ld16(self + (48));
    t2 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t2), t1, 0u, in_df, t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t1, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t2), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10199846: ;
    *out_edx = edx;
    return;
}
