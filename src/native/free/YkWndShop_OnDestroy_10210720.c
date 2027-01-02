/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210720 */
#define XI_TYPED
#include "YkWndShop_OnDestroy_10210720.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemCtrl_CTkItemCtrl_Close_1013a8d0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t YkWndShop_OnDestroy(uint32_t pnx_entry, struct o_10210720_1 *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101da370_v31 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101da370_v31 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10210796;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1021079e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102107a8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102107b0;
        default:
            break;
    }
    *out_eax = *self->f_54;
    *out_edx = in_edx;
    t1 = *self->f_54;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_100030c0_v5 *)t1)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-16) CTkItemCtrl_CTkItemCtrl_Close(0u, (struct o_1013a8d0_1 *)g_10578200, 0xffffffffu, (*out_eax), (*out_edx), (*out_esi), (struct o_1013a8d0_1 *)(*out_esi), out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    t6 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t5;
    t7 = g_10578204;
    t8 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t10 = g_10664514;
    t11 = g_10664514->f_8;
    t10->f_3a = (uint8_t)0u;
    t10->f_14 = 0u;
    *out_edx = t11;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, (uintptr_t)t10, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    t13 = g_10664510;
    t13->f_3a = (uint8_t)0u;
    t13->f_14 = 0u;
    t14 = t13->f_8;
    *out_edx = t12;
    t15 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, t14, (*out_edx), &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    if (g_1057847c == 0)
    {
        eax = t15;
        edx = t16;
    }
    else
    {
        eax = t15;
        ecx = g_1057847c;
        edx = t16;
    E_10210796:;
        *out_eax = eax;
        *out_edx = edx;
        t17 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)((struct o_101186a0_21 *)ecx), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_1021079e:;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
    E_102107a8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t19 = (uint32_t)(XI_AT(-20) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
E_102107b0:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), (*out_esi), out_edx));
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_OnDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndShop_OnDestroy(((a0) == 0x10210796u ? 1u : (a0) == 0x1021079eu ? 2u : (a0) == 0x102107a8u ? 3u : (a0) == 0x102107b0u ? 4u : 0u), (struct o_10210720_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
