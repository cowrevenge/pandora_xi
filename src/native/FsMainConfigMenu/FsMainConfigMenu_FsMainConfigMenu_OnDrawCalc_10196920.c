/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc_10196920.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FsMainConfigMenu_OnDrawCalc_shared_step_101bcb80.h"

void FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(uint32_t pnx_entry, struct FsMainConfigMenu *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1019692cu: eax = (*out_eax); self = XI_CAST(struct FsMainConfigMenu *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019692c;
    case 0x10196933u: eax = (*out_eax); self = XI_CAST(struct FsMainConfigMenu *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196933;
    case 0x10196941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsMainConfigMenu *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196941;
    case 0x1019694bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsMainConfigMenu *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019694b;
    case 0x1019695bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsMainConfigMenu *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019695b;
    case 0x10196965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsMainConfigMenu *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196965;
    case 0x10196971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196971;
    default: break;
    }
E_10196920:
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        edx = in_edx;
        goto L_10196971;
    }
E_1019692c:
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = in_edx;
        goto L_10196971;
    }
    eax = (self->field_0x8);
E_10196933:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = FsMainConfigMenu_OnDrawCalc_shared_step();
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = (self->field_0x8);
        edx = t2;
        goto L_1019695b;
    }
    eax = t1;
    ecx = (self->field_0x8);
    edx = t2;
E_10196941:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 == 5u)
    {
        eax = t3;
        edx = t4;
        goto L_10196971;
    }
    eax = t3;
    edx = t4;
E_1019694b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return;
L_1019695b: ;
E_1019695b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    if (t7 == 0xbu)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
E_10196965:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t9 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 0xbu, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_10196971: ;
E_10196971:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
