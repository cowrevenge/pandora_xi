/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a_10205e20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a(uint32_t pnx_entry, struct YkWndPartyLeader1 *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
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
    switch (pnx_entry)
    {
    case 0x10205e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndPartyLeader1 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205e31;
    case 0x10205e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205e68;
    default: break;
    }

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (YkWndPartySubA_OnInitialUpdatePrimitive(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_esi), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    { pnx_callee_eax = t1; t4 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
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
    E_10205e31: ;
        *out_eax = eax;
        *out_edx = edx;
        t7 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0x408u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t7));
        *out_edx = t8;
        t10 = xi_ld32(XI_PTR(unsigned char *, t7));
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        { pnx_callee_eax = (*out_eax); t12 = (CTkMenuCtrlData_set_button_state(t11, 3u, t9, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xc2u, (*out_edx), (pnx_sp0_src - 0x10u), 9u, 0xc2u, &pnx_callee_eax, out_ecx, out_edx);
        t16 = (*out_edx);
        *out_edx = t16;
        { pnx_callee_eax = (*out_eax); t17 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 3u, t15, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    E_10205e68: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
