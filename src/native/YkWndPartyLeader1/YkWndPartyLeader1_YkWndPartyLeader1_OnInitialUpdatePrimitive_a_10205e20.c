/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a_10205e20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#include "get_font_by_index_101c8c30.h"

void YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a(uint32_t pnx_entry, struct YkWndPartyLeader1 *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    case 0x10205e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndPartyLeader1 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205e31;
    case 0x10205e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205e68;
    default: break;
    }
E_10205e20:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YkWndPartySubA_OnInitialUpdatePrimitive(0u, XI_PTRP(unsigned char *, self), in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (YkWndPartyLeader1_fn_101cc330((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_10205e31:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t7 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (1032));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        *out_edx = t8;
        t10 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t11 = ((uint32_t)(uintptr_t)self->field_0x8);
        t12 = (CTkMenuCtrlData_set_button_state(t11, 3u, t9, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0xc2u);
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x8)), 3u, t15, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_10205e68:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
