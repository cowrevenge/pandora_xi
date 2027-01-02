/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012de20 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnInitialUpdatePrimitive_1012de20.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "get_font_by_index_101c8c30.h"

uint32_t AbilitySortMenuSubI_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1012de20_1 *self, uint32_t in_edx, uintptr_t in_esi, struct o_1012de20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1012de20_v40 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1012de20_v40 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_n22186 **t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10080ca0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de32;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de37;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de3c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de40;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de48;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de5c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012de97;
        default:
            break;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1012de3c;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1012de32:;
    if (ecx == 2u)
    {
        goto L_1012de40;
    }
E_1012de37:;
    if (ecx == 3u)
    {
        goto L_1012de40;
    }
L_1012de3c:;
E_1012de3c:;
    if (ecx == 0)
    {
        goto L_1012de48;
    }
L_1012de40:;
E_1012de40:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = self->f_8;
    {
        pnx_callee_edi = reg_edi;
        t2 = (XI_AT(-8) CTkMenuCtrlData_UpdateMenuFrameSize_forUS((struct o_10118c10_0 *)t1, (*out_eax), out_ecx, &pnx_callee_edi, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_1012de48:;
E_1012de48:;
    self->f_25 = (uint8_t)0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t5 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    E_1012de5c:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22186 **)pnx_callee_eax));
        t9 = (*out_edx);
        t10 = (*t8)->f_868;
        *out_eax = (uintptr_t)(*t8);
        *out_edx = t9;
        t11 = (uintptr_t)(*t8);
        t12 = (uintptr_t)self->f_8;
        {
            pnx_callee_eax = (*out_eax);
            t13 = ((XI_AT(-16) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t12, 1u, t10, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t14 = (uintptr_t)((void *)(*out_ecx));
        t15 = (*out_edx);
        *out_edx = t15;
        t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0xf0u, (*out_edx), 0xeu, 0xf0u, &pnx_callee_eax, out_ecx, out_edx);
        t17 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            t18 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 1u, t16, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        self->f_25 = (uint8_t)1u;
        eax = t18;
    }
E_1012de97:;
    *out_edx = (uintptr_t)(&self->a_14[0]);
    t19 = self->f_8;
    t20 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t19, reg_edi, (*out_esi), (uintptr_t)(&self->a_14[0]), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    self->f_24 = (uint8_t)0u;
    eax = t20;
    ecx = t21;
    edx = t22;
E_10080ca0:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t23 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = (t23 & 0xffffff00u) | ((uint8_t)(t23 | 0x20u));
    *out_edx = t25;
    t27 = cmdf_COM_STATUSOFF(t26);
    t28 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t28;
    return t27;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) AbilitySortMenuSubI_OnInitialUpdatePrimitive(((a0) == 0x10080ca0u ? 1u : (a0) == 0x1012de32u ? 2u : (a0) == 0x1012de37u ? 3u : (a0) == 0x1012de3cu ? 4u : (a0) == 0x1012de40u ? 5u : (a0) == 0x1012de48u ? 6u : (a0) == 0x1012de5cu ? 7u : (a0) == 0x1012de97u ? 8u : 0u), (struct o_1012de20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_1012de20_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
