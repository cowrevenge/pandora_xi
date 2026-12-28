/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnDrawCalc_a_1019d9e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsMainConfigMenu_OnDrawCalc_shared_step_101bcb80.h"

void FsShortcutConfigMenu_OnDrawCalc_a(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (36)) == 1u) goto L_1019d9ef;
    if (xi_ld8(self + (44)) != 1u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1019da09;
    }
L_1019d9ef: ;
    t1 = (in_eax & 0xffff0000u) | xi_ld16(self + (68));
    t2 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t2), t1, 0u, in_df, t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t1, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    *out_edi = t2;
    *out_edx = t4;
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t2), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
L_1019da09: ;
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        goto L_1019da57;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1019da57;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = FsMainConfigMenu_OnDrawCalc_shared_step();
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        ecx = xi_ld32(self + (8));
        edx = t8;
        goto L_1019da41;
    }
    ecx = xi_ld32(self + (8));
    edx = t8;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if (t9 == 5u)
    {
        eax = t9;
        edx = t10;
        goto L_1019da57;
    }
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t12;
    return;
L_1019da41: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if (t13 == 0xbu)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_1019da57: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
