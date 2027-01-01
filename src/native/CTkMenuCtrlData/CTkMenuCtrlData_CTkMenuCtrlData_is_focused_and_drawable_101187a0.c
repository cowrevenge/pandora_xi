/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101187a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable_101187a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(uint32_t pnx_entry, struct CTkMenuCtrlData *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x101187b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187b1;
    case 0x101187bbu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187bb;
    case 0x101187c1u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187c1;
    case 0x101187cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187cd;
    case 0x101187d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187d4;
    case 0x101187dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187da;
    case 0x101187e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101187e1;
    default: break;
    }

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 != (uint32_t)(uintptr_t)(self)) goto L_101187e1;
    edx = t2;
    E_101187b1: ;
    if ((int16_t)arg1 < 1) goto L_101187e1;
    E_101187bb: ;
    if ((int16_t)arg1 > (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))) goto L_101187e1;
    E_101187c1: ;
    *out_eax = arg1;
    t3 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_CAST(struct CTkMenuCtrlData *, (uint32_t)(uintptr_t)(self)), arg1, (*out_eax), reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (t3 == 0u) goto L_101187e1;
    eax = t3;
    E_101187cd: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x4cu)) == 0u) goto L_101187da;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x4cu));
    E_101187d4: ;
    *out_esi = in_esi;
    return ecx;
L_101187da: ;
    E_101187da: ;
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
L_101187e1: ;
    E_101187e1: ;
    *out_esi = in_esi;
    return 0u;
}
