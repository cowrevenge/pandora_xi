/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dd50 */
#define XI_TYPED
#include "YkWndSearchMenuLv_OnKeyDown_1020dd50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryLevel_10107830.h"
#include "FFWCaSetQueryLevel_101077e0.h"
#include "YkWndSearchMenuLv_Edit_1020db80.h"
#include "YkWndSearchMenuLv_unlock_parent_1020dc20.h"
#include "YkWndSearchMenuLv_wraps_SetCursol_1020dbe0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_OpenSearch */
#ifdef XI_JUDGE32
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#ifdef XI_STACK
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YkWndSearchList_OpenSearch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_OpenSearch(sp, ...) (YkWndSearchList_OpenSearch)(__VA_ARGS__)
#endif
uintptr_t YkWndSearchMenuLv_OnKeyDown(uint32_t pnx_entry, struct o_1020dd50_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_edi, struct o_1020dd50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    struct o_1020dd50_1 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dd61;
        case 2:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dd70;
        case 3:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dd77;
        case 4:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dd84;
        case 5:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dd91;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dd9c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020ddae;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020ddb9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020ddc3;
        case 10:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020ddd0;
        case 11:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dde2;
        case 12:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020dde9;
        case 13:
            self = ((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020ddf6;
        case 14:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de02;
        case 15:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de56;
        case 16:
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de6a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de71;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de85;
        case 19:
            eax = (*out_eax);
            self = ((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de87;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020dd50_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020de8c;
        default:
            break;
    }
E_1020dd50:;
    if (g_10664494 == 0)
    {
        eax = in_eax;
        edx = g_10664494;
        goto L_1020de8c;
    }
    edx = g_10664494;
E_1020dd61:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_1020de8c;
    }
E_1020dd70:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            goto L_1020dd77;
        case 0:
            goto L_1020dd84;
        case 2:
            ;
        case 3:
            goto L_1020dd91;
        case 4:
            goto L_1020ddd0;
        case 5:
            goto L_1020de6a;
        default:
            XI_TRAP(0x20dd70u, "switch");
    }
    return 0;
L_1020dd77:;
E_1020dd77:;
    t36 = (uint32_t)((uint32_t)(YkWndSearchMenuLv_Edit((struct o_1020db80_0 *)self, 1u, edx), 0u));
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_1020dd84:;
E_1020dd84:;
    t34 = (uint32_t)((uint32_t)(YkWndSearchMenuLv_Edit((struct o_1020db80_0 *)self, 0xffffffffu, edx), 0u));
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_1020dd91:;
E_1020dd91:;
    if (self->f_14 == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_14;
        goto L_1020de8c;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_14;
E_1020dd9c:;
    *out_eax = (uint32_t)eax;
    t27 = (uint32_t)((uint32_t)(YkWndSearchMenuLv_unlock_parent((struct o_1020dc20_0 *)self), 0u));
    t28 = ((struct o_1020dd50_1 *)(*out_ecx));
    t29 = (*out_edx);
    if (((uint16_t)arg2) != 1u)
    {
        eax = (t27 & 0xffff0000u) | ((uint16_t)arg2);
        edx = t29;
        goto L_1020ddb9;
    }
    eax = (t27 & 0xffff0000u) | ((uint16_t)arg2);
    ecx = (uintptr_t)t28;
    edx = t29;
E_1020ddae:;
    *out_edx = edx;
    t30 = ((XI_AT(-12) YkWndSearchMenuLv_wraps_SetCursol((struct o_1020dbe0_0 *)((struct o_1020dd50_v112 *)ecx), 1u, in_df, eax, in_ebp, in_ebx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx)), 0u);
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_1020ddb9:;
E_1020ddb9:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_1020de8c;
    }
E_1020ddc3:;
    *out_edx = edx;
    t32 = (uint32_t)((uint32_t)((XI_AT(-12) YkWndSearchMenuLv_wraps_SetCursol((struct o_1020dbe0_0 *)self, 0u, in_df, eax, in_ebp, in_ebx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx)), 0u));
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_1020ddd0:;
E_1020ddd0:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2);
        goto L_1020de8c;
    }
E_1020dde2:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            ;
        case 1:
            goto L_1020dde9;
        case 2:
            goto L_1020de02;
        case 3:
            goto L_1020de56;
        default:
            XI_TRAP(0x20dde2u, "switch");
    }
    return 0;
L_1020dde9:;
E_1020dde9:;
    if (self->f_14 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2);
        goto L_1020de87;
    }
E_1020ddf6:;
    t22 = ((((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | ((uint8_t)(((uint8_t)arg2) - 1u));
    *out_edx = edx;
    t23 = (uint32_t)((uint32_t)((XI_AT(-12) YkWndSearchMenuLv_wraps_SetCursol((struct o_1020dbe0_0 *)self, t22, in_df, t22, in_ebp, in_ebx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx)), 0u));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_1020de02:;
E_1020de02:;
    *out_eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2);
    *out_ecx = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t9 = FFWCaClrQueryLevel((uint32_t)edx + 0x5cu);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (t9 & 0xffffff00u) | self->f_1a;
    t13 = ((uint32_t)t10 & 0xffffff00u) | self->f_18;
    *out_esi = (uintptr_t)self;
    *out_eax = t12;
    *out_edx = t11;
    t14 = FFWCaSetQueryLevel((uint32_t)edx + 0x5cu, t13, t12);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = YkWndSearchList_OpenSearch(-36, 0x0u, g_10664494, 0u, 0u, 0u, 1u, (uint32_t)edx + 0x5cu, 1u, in_df, t14, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385aa0), 0u, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), 0u, out_edx));
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return t20;
L_1020de56:;
E_1020de56:;
    t6 = (uintptr_t)self->f_8;
    *out_edx = t6;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t6, 1u, ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2), (*out_edx), out_eax, out_edx);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1020de6a:;
E_1020de6a:;
    if (self->f_14 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_14;
        goto L_1020de85;
    }
E_1020de71:;
    t2 = (uintptr_t)self->f_8;
    *out_edx = edx;
    t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t2, 1u, t2, (*out_edx), out_eax, out_edx);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
L_1020de85:;
E_1020de85:;
L_1020de87:;
E_1020de87:;
    *out_eax = (uint32_t)eax;
    t25 = (uint32_t)((uint32_t)(YkWndSearchMenuLv_unlock_parent((struct o_1020dc20_0 *)self), 0u));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_1020de8c:;
E_1020de8c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef YkWndSearchList_OpenSearch
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndSearchMenuLv_OnKeyDown(((a0) == 0x1020dd61u ? 1u : (a0) == 0x1020dd70u ? 2u : (a0) == 0x1020dd77u ? 3u : (a0) == 0x1020dd84u ? 4u : (a0) == 0x1020dd91u ? 5u : (a0) == 0x1020dd9cu ? 6u : (a0) == 0x1020ddaeu ? 7u : (a0) == 0x1020ddb9u ? 8u : (a0) == 0x1020ddc3u ? 9u : (a0) == 0x1020ddd0u ? 10u : (a0) == 0x1020dde2u ? 11u : (a0) == 0x1020dde9u ? 12u : (a0) == 0x1020ddf6u ? 13u : (a0) == 0x1020de02u ? 14u : (a0) == 0x1020de56u ? 15u : (a0) == 0x1020de6au ? 16u : (a0) == 0x1020de71u ? 17u : (a0) == 0x1020de85u ? 18u : (a0) == 0x1020de87u ? 19u : (a0) == 0x1020de8cu ? 20u : 0u), (struct o_1020dd50_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_1020dd50_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
