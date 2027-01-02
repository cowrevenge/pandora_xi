/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_101a8190.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "EquipSetMenuSubA_OnKeyDown_inner_step_101a8a40.h"
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"
#include "EquipSetMenuSubA_OnKeyDown_step_Open_10134d90.h"
#include "EquipSetMenuSubA_OnKeyDown_step_get_set_entry_101a70a0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_101a7440.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_101a7df0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t EquipSetMenuSubA_OnKeyDown(struct o_101a8190_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t of;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    struct o_101a7690_v19 *t39;
    uint32_t t4;
    uintptr_t t40;
    struct o_101a8190_v39 *t41;
    uint32_t t42;
    struct o_10076ff0_v2252 *t43;
    void *t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    struct o_101a7690_v19 *t53;
    uintptr_t t54;
    struct o_101a8190_v39 *t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101a81ba;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101a82a5;
    }
    t1 = self->a_0[0].f_8_4;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_101a81ba:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 7u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101a8295;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101a81d0;
        case 1:
            goto L_101a8209;
        case 2:
            goto L_101a8216;
        case 3:
            goto L_101a824f;
        case 4:
            goto L_101a82aa;
        case 5:
            goto L_101a82e7;
        case 6:
            goto L_101a8327;
        case 7:
            goto L_101a835c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a81d0:;
    t52 = g_106627cc->f_24;
    t53 = g_106627cc;
    eax = ((((uint32_t)((int16_t)arg2)) - 1u) & 0xffffff00u) | t52;
    edx = (in_edx & 0xffffff00u) | 0x14u;
    cf = (((uint32_t)((int16_t)arg2)) - 1u) < 7u;
    of = (((((uint32_t)((int16_t)arg2)) - 1u) ^ 7u) & ((((uint32_t)((int16_t)arg2)) - 1u) ^ (((uint32_t)((int16_t)arg2)) - 8u))) >> 0x1fu;
    {
        {
            int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)((uint32_t)edx))));
            eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    t54 = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + t53->f_20_1));
    *out_edx = (((uint32_t)edx) & 0xffffff00u) | t53->f_20_1;
    t55 = *(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28));
    t56 = t53->f_20_1;
    t57 = (XI_AT(-16) EquipSetMenuSubA_OnKeyDown_shared_step((struct o_101a7280_1 *)t55, t54, (*out_edx), out_edx));
    t58 = (uintptr_t)((void *)(*out_ecx));
    t59 = (*out_edx);
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) EquipSetMenuSubA_OnKeyDown_step_Open(t57, in_df, (*out_eax), reg_ebp, reg_ebx, (uint32_t)reg_edi, t59, (uint32_t)reg_esi, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    }
    t60 = (*out_edx);
    t61 = self->a_0[0].f_8_4;
    *out_edx = t60;
    t62 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t61, 1u, t61, (*out_edx), &pnx_callee_eax, out_edx));
    t63 = (*out_edx);
    *out_edx = t63;
    return t62;
L_101a8209:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t50 = ((XI_AT(-12) EquipSetMenuSubA_OnKeyDown_step_get_set_entry((struct o_101a70a0_0 *)g_106627cc, in_edx, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
L_101a8295:;
    t64 = self->a_0[0].f_8_4;
    *out_edx = edx;
    t65 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t64, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
L_101a82a5:;
    *out_edx = edx;
    return eax;
L_101a8216:;
    t38 = g_106627cc->f_24;
    t39 = g_106627cc;
    eax = ((((uint32_t)((int16_t)arg2)) - 1u) & 0xffffff00u) | t38;
    edx = (in_edx & 0xffffff00u) | 0x14u;
    cf = (((uint32_t)((int16_t)arg2)) - 1u) < 7u;
    of = (((((uint32_t)((int16_t)arg2)) - 1u) ^ 7u) & ((((uint32_t)((int16_t)arg2)) - 1u) ^ (((uint32_t)((int16_t)arg2)) - 8u))) >> 0x1fu;
    {
        {
            int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)((uint32_t)edx))));
            eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    t40 = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + t39->f_20_1));
    *out_edx = (((uint32_t)edx) & 0xffffff00u) | t39->f_20_1;
    t41 = *(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28));
    t42 = t39->f_20_1;
    t43 = ((struct o_10076ff0_v2252 *)(XI_AT(-16) EquipSetMenuSubA_OnKeyDown_inner_step((struct o_101a7280_1 *)t41, t40, (*out_eax), (uintptr_t)t41)));
    t44 = ((void *)(*out_ecx));
    t45 = (uint32_t)(*out_edx);
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked(t44, (uintptr_t)t43, (*out_eax), (uint32_t)reg_edi, t45, (uint32_t)reg_esi, out_ecx, out_edx));
    }
    t46 = (uint32_t)(*out_edx);
    t47 = self->a_0[0].f_8_4;
    *out_edx = t46;
    t48 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t47, 1u, t47, (*out_edx), &pnx_callee_eax, out_edx));
    t49 = (*out_edx);
    *out_edx = t49;
    return t48;
L_101a824f:;
    *out_eax = g_106627cc->f_20_4;
    *out_edx = g_106627cc->f_24 * 5u;
    t29 = g_106627cc->f_20_4;
    t30 = g_106627cc->f_24;
    t31 = StringPageDestroyAll(((void *)(*out_ecx)), 0x115u, (*out_edx), 9u, 0x115u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_edx);
    t33 = t29 + (t30 * 0x14u);
    *out_edx = t32;
    t34 = (XI_AT(-36) EquipSetMenuSubA_OnKeyDown_inner_step((struct o_101a7280_1 *)(*(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28))), t33, (*out_eax), (uintptr_t)(*(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28)))));
    t35 = (*out_edx);
    edx = t35;
    loc_1c = t31;
    loc_20 = t34;
    loc_24 = (uintptr_t)c_101a7650;
L_101a828a:;
    *out_edx = edx;
    t36 = (XI_AT(-40) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, loc_24, loc_20, loc_1c, in_af, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    goto L_101a8295;
L_101a82aa:;
    *out_eax = g_106627cc->f_20_4;
    *out_edx = g_106627cc->f_24 * 5u;
    t22 = g_106627cc->f_20_4;
    t23 = g_106627cc->f_24;
    t24 = StringPageDestroyAll(((void *)(*out_ecx)), 0x116u, (*out_edx), 9u, 0x116u, &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_edx);
    t26 = t22 + (t23 * 0x14u);
    *out_edx = t25;
    t27 = (XI_AT(-36) EquipSetMenuSubA_OnKeyDown_inner_step((struct o_101a7280_1 *)(*(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28))), t26, (*out_eax), (uintptr_t)(*(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28)))));
    t28 = (*out_edx);
    edx = t28;
    loc_1c = t24;
    loc_20 = t27;
    loc_24 = (uintptr_t)c_101a7690;
    goto L_101a828a;
L_101a82e7:;
    *out_eax = g_106627cc->f_20_4;
    *out_edx = g_106627cc->f_24 * 5u;
    t15 = g_106627cc->f_20_4;
    t16 = g_106627cc->f_24;
    t17 = StringPageDestroyAll(((void *)(*out_ecx)), 0x117u, (*out_edx), 9u, 0x117u, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_edx);
    t19 = t15 + (t16 * 0x14u);
    *out_edx = t18;
    t20 = (XI_AT(-36) EquipSetMenuSubA_OnKeyDown_inner_step((struct o_101a7280_1 *)(*(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28))), t19, (*out_eax), (uintptr_t)(*(struct o_101a8190_v39 **)((unsigned char *)self + XI_BY(0x14, 0x28)))));
    t21 = (*out_edx);
    edx = t21;
    loc_1c = t17;
    loc_20 = t20;
    loc_24 = (uintptr_t)c_101a7670;
    goto L_101a828a;
L_101a8327:;
    t10 = (((((((uint32_t)((int16_t)arg2)) - 1u) & 0xffff0000u) | g_106627cc->f_24) * 0x14u) & 0xffff0000u) | ((uint16_t)(g_106627cc->f_20_2 + ((uint16_t)((((((uint32_t)((int16_t)arg2)) - 1u) & 0xffff0000u) | g_106627cc->f_24) * 0x14u))));
    *out_edx = t10;
    XI_CALL_AT(-8, (uintptr_t)c_101a7af0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)1u);
    t11 = (uint32_t)(*out_edx);
    t12 = self->a_0[0].f_8_4;
    *out_edx = t11;
    t13 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t12, 1u, t12, (*out_edx), &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101a835c:;
    t5 = (((((((uint32_t)((int16_t)arg2)) - 1u) & 0xffff0000u) | g_106627cc->f_24) * 0x14u) & 0xffff0000u) | ((uint16_t)(g_106627cc->f_20_2 + ((uint16_t)((((((uint32_t)((int16_t)arg2)) - 1u) & 0xffff0000u) | g_106627cc->f_24) * 0x14u))));
    *out_edx = t5;
    (XI_AT(-20) EquipSetMenuSubA_do_player_can_use_item_gate(0u, t5, 1u, in_af, 0u, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, 0u, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    t7 = self->a_0[0].f_8_4;
    *out_edx = t6;
    t8 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, t7, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a13) EquipSetMenuSubA_OnKeyDown((struct o_101a8190_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
