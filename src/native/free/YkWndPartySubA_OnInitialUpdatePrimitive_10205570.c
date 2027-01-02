/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205570 */
#define XI_TYPED
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "StringPageDestroyAll_10152f20.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void YkWndPartySubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10205570_1 *self, uintptr_t in_esi, struct o_10205570_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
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
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_n22495 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100aaf50_1 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102055a2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102055b4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102055c8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102055da;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102055e2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102055f9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205612;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205621;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020563b;
        default:
            break;
    }
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22495 **)pnx_callee_eax));
    t2 = (*t1)->f_148;
    self->a_20[0] = t2;
    t3 = (*t1)->f_13c;
    t4 = (uintptr_t)(*t1);
    t5 = self->f_0;
    self->a_20[1] = t3;
    *out_edx = t5;
    XI_CALL_AT(-4, (uintptr_t)((struct o_1002dc10_v2383 *)t5)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (self->f_14_4 == 0xffffffffu)
    {
        eax = self->f_14_4;
        edx = t6;
    }
    else
    {
        eax = self->f_14_4;
        edx = t6;
    E_102055a2:;
        *out_edx = edx;
        t7 = self->f_8;
        (XI_AT(-16) CTkMenuCtrlData_DisableDrawButton((void *)t7, eax, 1u, (*out_edx), out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (self->f_18 != 0u)
        {
            eax = self->f_18;
            ecx = t8;
            edx = t9;
        E_102055c8:;
            *out_eax = eax;
            *out_edx = edx;
            t14 = StringPageDestroyAll((void *)(*out_ecx), 0xfu, (*out_edx), 0xeu, 0xfu, &pnx_callee_eax, out_ecx, out_edx);
            t15 = (*out_edx);
            t16 = ((uint32_t)t15 & 0xffff0000u) | self->f_14_2;
            eax = t14;
            edx = t16;
            loc_8 = t14;
            loc_c = t16;
        }
        else
        {
            eax = self->f_18;
            ecx = t8;
            edx = t9;
        E_102055b4:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t10 = StringPageDestroyAll((void *)(*out_ecx), 0x10u, (*out_edx), 0xeu, 0x10u, &pnx_callee_eax, out_ecx, out_edx);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            t13 = ((uint32_t)t11 & 0xffff0000u) | self->f_14_2;
            eax = t10;
            edx = t12;
            loc_8 = t10;
            loc_c = t13;
        }
    E_102055da:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, loc_c, loc_8, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_102055e2:;
    self->f_29 = (uint8_t)0u;
    self->f_2a = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (uint32_t)(XI_AT(-8) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_1057823c, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        edx = t20;
    E_102055f9:;
        self->f_29 = (uint8_t)1u;
        t21 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        *out_edx = edx;
        t22 = g_1057823c;
        t23 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t21, 1u, t22, (*out_edx), &pnx_callee_eax, out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
E_10205612:;
    *out_eax = eax;
    t25 = (uint32_t)(XI_AT(-8) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578468, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    if (((uint8_t)t25) != 0u)
    {
    E_10205621:;
        self->f_2a = (uint8_t)1u;
        t26 = ((struct o_10124bc0_v368 *)g_10578468)->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t26, 1u, t26, (*out_edx), &pnx_callee_eax, out_edx));
    }
E_1020563b:;
    *out_esi = in_esi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkWndPartySubA_OnInitialUpdatePrimitive(((a0) == 0x102055a2u ? 1u : (a0) == 0x102055b4u ? 2u : (a0) == 0x102055c8u ? 3u : (a0) == 0x102055dau ? 4u : (a0) == 0x102055e2u ? 5u : (a0) == 0x102055f9u ? 6u : (a0) == 0x10205612u ? 7u : (a0) == 0x10205621u ? 8u : (a0) == 0x1020563bu ? 9u : 0u), (struct o_10205570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10205570_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
