/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_1019a760_1019a760.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FsGlobalConfigMenu_GlobalConfigCallback_1019a7d0.h"
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "menu_windowps_fn_1019a720_1019a720.h"

void menu_windowps_fn_1019a760(uint32_t pnx_entry, struct menu_windowps *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x1019a797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_windowps *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a797;
    case 0x1019a7b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_windowps *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a7b0;
    case 0x1019a7b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_windowps *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a7b4;
    case 0x1019a7b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_windowps *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a7b6;
    case 0x1019a7c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019a7c7;
    default: break;
    }
E_1019a760:
    self->field_0x38 = (uint32_t)(arg2);
;
    self->field_0x34 = (uint32_t)(arg1);
;
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (menu_windowps_fn_1019a720((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    t3 = (menu_windowps_fn_1019a6e0((uint32_t)(uintptr_t)(self), t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (self->field_0x38);
    *out_edx = t5;
    t6 = (FsGlobalConfigMenu_GlobalConfigCallback(t5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_edx);
    self->field_0x3c = (void *)(uintptr_t)(t6);
;
    edx = t7;
    ebx = 0u;
    edi = 1u;
L_1019a797: ;
E_1019a797:
    t8 = xi_ld32(XI_PTR(unsigned char *, ebx + ((uint32_t)(uintptr_t)self->field_0x3c)));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x3c);
    *out_edx = edx;
    t9 = ((uint32_t)(uintptr_t)self->field_0x3c);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t8, 0u, pnx_esp, 0xbu, t8, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = (self->field_0x8);
        edx = t11;
        loc_10 = edi;
E_1019a7b4:
        loc_14 = 0xbu;
    }
    else
    {
        eax = t10;
        ecx = (self->field_0x8);
        edx = t11;
        loc_10 = edi;
E_1019a7b0:
        loc_14 = 0xfu;
    }
E_1019a7b6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), loc_14, loc_10, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)edi < 14)
    {
        edx = edi;
        ebx = ebx + 8u;
        edi = edi + 1u;
        goto L_1019a797;
    }
E_1019a7c7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
