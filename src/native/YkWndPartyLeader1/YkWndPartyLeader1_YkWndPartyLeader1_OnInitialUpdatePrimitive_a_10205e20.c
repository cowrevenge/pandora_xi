/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205e20 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a_10205e20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a(uint32_t pnx_entry, struct o_102054a0_0 *self, uint32_t in_edx, uint32_t in_esi, struct o_102054a0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_n22501 **t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205e31;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205e68;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-8) YkWndPartySubA_OnInitialUpdatePrimitive(0u, (struct o_10205570_1 *)self, (*out_esi), (struct o_10205570_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    {
        pnx_callee_eax = t1;
        t4 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10205e31:;
        *out_eax = eax;
        *out_edx = edx;
        t7 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22501 **)pnx_callee_eax));
        t8 = (*out_edx);
        t9 = (*t7)->f_408;
        *out_eax = (uintptr_t)(*t7);
        *out_edx = t8;
        t10 = (uintptr_t)(*t7);
        t11 = (uintptr_t)self->f_8;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-16) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t11, 3u, t9, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t13 = (uintptr_t)((void *)(*out_ecx));
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = StringPageDestroyAll(((void *)(*out_ecx)), 0xc2u, (*out_edx), 9u, 0xc2u, &pnx_callee_eax, out_ecx, out_edx);
        t16 = (*out_edx);
        *out_edx = t16;
        {
            pnx_callee_eax = (*out_eax);
            t17 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 3u, t15, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_10205e68:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndPartyLeader1_YkWndPartyLeader1_OnInitialUpdatePrimitive_a(((a0) == 0x10205e31u ? 1u : (a0) == 0x10205e68u ? 2u : 0u), (struct o_102054a0_0 *)(uintptr_t)(a1), (a2), (a3), (struct o_102054a0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
