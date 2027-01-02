/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e570 */
#define XI_TYPED
#include "menu_arealist_menu_arealist_step_Set_1020e570.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"
#include "YkWndSearchMenuZone_do_search_menu_get_string_id_1020e750.h"

uintptr_t menu_arealist_menu_arealist_step_Set(struct o_1020e570_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10130c00_2 *t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10130c00_2 *t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_10130c00_2 *t8;
    uint32_t t9;
    t1 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    t2 = self->f_64;
    t3 = g_104dfd98;
    t4 = self->f_54;
    t5 = self->f_60;
    ((struct o_1020e570_t32 *)t2)->a_0[(int32_t)((uint32_t)t4)].f_0 = t1;
    *out_eax = t2;
    *out_edx = t1;
    t6 = StringPageDestroyAll(((void *)(*out_ecx)), 0x23u, (*out_edx), 9u, 0x23u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    t8 = (struct o_10130c00_2 *)XI_NARROW(((uint32_t)t4 * 0x54u) + (uint32_t)t5);
    t9 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t8, 0x80808080u, 0u, 1u, t6, t7, out_edx);
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = StringPageDestroyAll(((void *)(*out_ecx)), 0x24u, (*out_edx), 9u, 0x24u, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    t14 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t8, 0x80808080u, 1u, 0x21u, t12, t13, out_edx);
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    t17 = (uintptr_t)(&((struct o_1020e570_t32 *)t2)->a_0[(int32_t)((uint32_t)t4)]);
    t8->f_48 = t17;
    *out_edx = t16;
    t18 = StringPageDestroyAll(((void *)(*out_ecx)), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_edx);
    t8->f_4c = t18;
    t20 = ((uint32_t)t18 & 0xffff0000u) | ((uint16_t)((uint32_t)self->f_54 + 1u));
    t21 = self->f_60;
    t22 = (uint32_t)self->f_54 + 1u;
    self->f_54 = t22;
    *out_esi = (uintptr_t)self;
    (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, t21, t20, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t23 = ((void *)(*out_ecx));
    t24 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    *out_ecx = (uintptr_t)t23;
    *out_edx = g_104dfd98;
    t25 = g_104dfd98;
    t26 = YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id((uintptr_t)((void *)(*out_ecx)), t24, t24, out_ecx, out_edx);
    t27 = (uintptr_t)((void *)(*out_ecx));
    t28 = (*out_edx);
    if (((int32_t)t26) >= 0)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        *out_eax = eax;
        t29 = YkWndSearchMenuZone_do_search_menu_get_string_id((uintptr_t)((void *)(*out_ecx)), eax, (*out_edx), out_ecx, out_edx);
        if (((int32_t)t29) > 1)
        {
            t30 = self->f_60;
            t31 = self->f_54;
            t32 = self->f_64;
            ((struct o_1020e570_t32 *)t32)->a_0[(int32_t)((uint32_t)t31)].f_0 = 0xffffffffu;
            *out_eax = t30;
            *out_edx = t32;
            t33 = StringPageDestroyAll(((void *)(*out_ecx)), 0xbau, (*out_edx), 9u, 0xbau, &pnx_callee_eax, out_ecx, out_edx);
            t34 = (*out_edx);
            t35 = (struct o_10130c00_2 *)XI_NARROW(((uint32_t)t31 * 0x54u) + (uint32_t)t30);
            t36 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t35, 0x80808080u, 0u, 1u, t33, t34, out_edx);
            t37 = (uintptr_t)((void *)(*out_ecx));
            t38 = (*out_edx);
            *out_edx = t38;
            t39 = StringPageDestroyAll(((void *)(*out_ecx)), 0xbbu, (*out_edx), 9u, 0xbbu, &pnx_callee_eax, out_ecx, out_edx);
            t40 = (*out_edx);
            t41 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t35, 0x80808080u, 1u, 0x21u, t39, t40, out_edx);
            t42 = (uintptr_t)((void *)(*out_ecx));
            t43 = (*out_edx);
            t44 = (uintptr_t)(&((struct o_1020e570_t32 *)t32)->a_0[(int32_t)((uint32_t)t31)]);
            t35->f_48 = t44;
            *out_edx = t43;
            t45 = StringPageDestroyAll(((void *)(*out_ecx)), 0x62u, (*out_edx), 0xeu, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
            t46 = (*out_edx);
            t35->f_4c = t45;
            t47 = ((uint32_t)t45 & 0xffff0000u) | ((uint16_t)((uint32_t)self->f_54 + 1u));
            t48 = self->f_60;
            t49 = (uint32_t)self->f_54 + 1u;
            self->f_54 = t49;
            *out_esi = (uintptr_t)self;
            (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, t48, t47, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
    }
    t50 = self->f_60;
    t51 = self->f_54;
    t52 = self->f_64;
    ((struct o_1020e570_t32 *)t52)->a_0[(int32_t)((uint32_t)t51)].f_0 = 0u;
    *out_eax = t50;
    *out_edx = t52;
    t53 = StringPageDestroyAll(((void *)(*out_ecx)), 0x25u, (*out_edx), 9u, 0x25u, &pnx_callee_eax, out_ecx, out_edx);
    t54 = (*out_edx);
    t55 = (struct o_10130c00_2 *)XI_NARROW(((uint32_t)t51 * 0x54u) + (uint32_t)t50);
    t56 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t55, 0x80808080u, 0u, 1u, t53, t54, out_edx);
    t57 = (uintptr_t)((void *)(*out_ecx));
    t58 = (*out_edx);
    *out_edx = t58;
    t59 = StringPageDestroyAll(((void *)(*out_ecx)), 0x26u, (*out_edx), 9u, 0x26u, &pnx_callee_eax, out_ecx, out_edx);
    t60 = (*out_edx);
    t61 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t55, 0x80808080u, 1u, 0x21u, t59, t60, out_edx);
    t62 = (uintptr_t)((void *)(*out_ecx));
    t63 = (*out_edx);
    t64 = (uintptr_t)(&((struct o_1020e570_t32 *)t52)->a_0[(int32_t)((uint32_t)t51)]);
    t55->f_48 = t64;
    *out_edx = t63;
    t65 = StringPageDestroyAll(((void *)(*out_ecx)), 0x15u, (*out_edx), 0xeu, 0x15u, &pnx_callee_eax, out_ecx, out_edx);
    t66 = (*out_edx);
    t55->f_4c = t65;
    t67 = ((uint32_t)t65 & 0xffff0000u) | ((uint16_t)((uint32_t)self->f_54 + 1u));
    t68 = self->f_60;
    t69 = (uint32_t)self->f_54 + 1u;
    self->f_54 = t69;
    *out_esi = (uintptr_t)self;
    *out_eax = t67;
    t70 = (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, t68, t67, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_esi = in_esi;
    return t70;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_menu_arealist_step_Set(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_arealist_menu_arealist_step_Set((struct o_1020e570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
