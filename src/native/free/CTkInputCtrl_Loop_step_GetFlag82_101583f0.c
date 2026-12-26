/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101583f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_Loop_step_GetFlag82_101583f0.h"
#include "CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0_1009af60.h"
#include "Target_GetFlag82_101578d0.h"
#include "Target_GetFlag83_101578e0.h"
#include "config_get_value_10193850.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CTkInputCtrl_Loop_step_GetFlag82(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x10158402u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10158402;
    case 0x10158422u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10158422;
    case 0x10158429u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10158429;
    case 0x1015842du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015842d;
    case 0x1015843fu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015843f;
    case 0x10158441u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10158441;
    case 0x10158443u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10158443;
    case 0x10158461u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10158461;
    default: break;
    }
E_101583f0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        edi = t1;
E_10158402:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = (uint32_t)(uintptr_t)((Target_GetFlag82((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = (t5 & 0xffffff00u) | (uint8_t)t3;
        t6 = xi_ld32(pnx_sp0 + (-4));
        t7 = (Target_GetFlag83(XI_CAST(uint32_t *, t4), &pnx_callee_eax), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (xi_ld32(self + (208)) == 0u)
        {
            loc_4 = (t6 & 0xffffff00u) | (uint8_t)t3;
            loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | (uint8_t)t7;
            goto L_10158441;
        }
        eax = xi_ld32(self + (208));
        ecx = t8;
        edx = t9;
        loc_4 = (t6 & 0xffffff00u) | (uint8_t)t3;
        loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | (uint8_t)t7;
E_10158422:
        if (xi_ld8(self + (34)) == 0u) goto L_10158441;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (34));
E_10158429:
        if ((uint8_t)edx == 0u) goto L_10158441;
E_1015842d:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t10 = (config_get_value(0xc0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        if (t10 != 1u) goto L_10158441;
        eax = t10;
E_1015843f:
L_10158443: ;
E_10158443:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(XI_CAST(uint32_t *, edi), eax, (uint8_t)loc_4, (uint8_t)loc_8, eax, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_10158461:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10158441: ;
E_10158441:
    eax = 0u;
    goto L_10158443;
}
