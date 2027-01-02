/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b030 */
#define XI_TYPED
#include "menu_keylayou_fn_1019b030_1019b030.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "aspect_ratio_label_4_3_10002f00.h"
#include "draw_string_101c9780.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_keylayou_fn_1019b6d0_1019b6d0.h"

uintptr_t menu_keylayou_fn_1019b030(struct o_1019b030_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10008020_v122 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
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
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 3u;
    l_1c.f_0 = 2u;
    t1 = self->f_34;
    l_20.f_0 = t1;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    *out_ebx = 0u;
    *out_eax = t1;
    t2 = (XI_AT(-36) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t1, 2u, 3u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    l_18.f_0 = 0x19u;
    t3 = self->f_24;
    l_1c.f_0 = t3;
    t4 = self->f_30;
    l_20.f_0 = t4;
    t5 = ((uint32_t)t2 & 0xffffff00u) | (self->f_20 == 1u);
    l_24.f_0 = t5;
    l_28.f_0 = 1u;
    *out_ebx = 0u;
    t6 = (XI_AT(-44) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t3, 0x19u, 1u, t5, t4, pnx_callee_st, &pnx_callee_top, 0x27fu));
    l_18.f_0 = 3u;
    t7 = self->f_24;
    l_1c.f_0 = t7;
    t8 = self->f_28;
    l_20.f_0 = t8;
    t9 = ((uint32_t)t6 & 0xffffff00u) | self->f_21;
    l_24.f_0 = t9;
    l_28.f_0 = 4u;
    *out_ebx = 0u;
    t10 = (XI_AT(-44) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t7, 3u, 4u, t9, t8, pnx_callee_st, &pnx_callee_top, 0x27fu));
    l_18.f_0 = 5u;
    t11 = self->f_24;
    l_1c.f_0 = t11;
    t12 = self->f_2c;
    l_20.f_0 = t12;
    t13 = ((uint32_t)t10 & 0xffffff00u) | (self->f_22 == 1u);
    l_24.f_0 = t13;
    l_28.f_0 = 7u;
    *out_ebx = 0u;
    *out_edx = t12;
    t14 = (XI_AT(-44) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t11, 5u, 7u, t13, t12, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t15 = (*out_edx);
    if (self->f_22 != 0u)
    {
        eax = t14;
        edx = t15;
        edi = self->f_24;
    }
    else
    {
        eax = t14;
        edx = t15;
        edi = self->f_2c;
    }
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = 7u;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t16 = self->f_8;
    t17 = (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t16, 1u, (uintptr_t)(&l_8), 7u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = edi;
    *out_ecx = t18;
    t20 = aspect_ratio_label_4_3(edi);
    t21 = (uint32_t)(*out_ecx);
    l_1c.f_0 = t20;
    t22 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0x11u;
    l_20.f_0 = t22;
    t23 = l_4.f_0_4 - 0x14u;
    l_24.f_0 = t23;
    *out_eax = t23;
    *out_edx = t22;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebx;
        l_8.f_0_4 = l_8.f_0_4;
        l_4.f_0_4 = l_4.f_0_4;
        pnx_callee_eax = (*out_eax);
        t24 = ((XI_AT(-40) draw_string(t23, t22, t20, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    l_18.f_0 = 6u;
    *out_edi = edi;
    *out_edx = t25;
    t26 = (XI_AT(-28) FsLanguageConfigEngMenu_do_GetHeadPosition((struct o_101181d0_0 *)self->f_8, 6u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = 6u;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t26;
    t28 = (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 6u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    if (((struct o_100c3160_0 *)self->f_8)->f_4c != 6u)
    {
        eax = t28;
        ecx = (uintptr_t)g_10662778;
        edx = self->f_8;
        edi = t26;
        if (ecx != 0)
        {
            *out_eax = eax;
            *out_edx = edx;
            t34 = (uint32_t)(XI_AT(-24) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
            t35 = (*out_edx);
            if (((uint8_t)t34) == 0u)
            {
                eax = t34;
            }
            else
            {
                eax = t34;
                edx = t35;
                l_18.f_0 = (uintptr_t)(&g_1037a708);
                *out_eax = (uint32_t)eax;
                t36 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a708), (*out_esi), out_edx));
                eax = t36;
            }
        }
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0x80808080u;
        t37 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
        l_24.f_0 = t37;
        t38 = (uint32_t)((int16_t)l_8.f_0_2);
        l_28.f_0 = t38;
        *out_edx = t38;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-44) YmMenuShape_Draw(0u, edi, 0u, t38, t37, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t39 = (*out_edx);
        edx = t39;
    }
    else
    {
        eax = t28;
        ecx = (uintptr_t)g_10662778;
        edx = self->f_8;
        edi = t26;
        if (ecx != 0)
        {
            *out_eax = eax;
            *out_edx = edx;
            t29 = (uint32_t)(XI_AT(-24) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
            t30 = (*out_edx);
            if (((uint8_t)t29) == 0u)
            {
                eax = t29;
                edx = t30;
                l_18.f_0 = 0u;
                l_1c.f_0 = 1u;
                l_20.f_0 = (uintptr_t)(&g_1037a708);
                *out_ebx = 0u;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037a708), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                if (g_10662778->a_0[0].f_8_4 != 0)
                {
                    eax = ((uint32_t)((int16_t)self->f_4e)) - 0xeu;
                    ecx = g_10662778->a_0[0].f_8_4;
                    edx = (uint32_t)((int16_t)self->f_50);
                    l_18.f_0 = eax;
                    l_1c.f_0 = edx;
                    (XI_AT(-32) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)ecx, edx, eax, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            }
        }
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        l_24.f_0 = 0x80805020u;
        l_28.f_0 = 0x3f800000u;
        l_2c.f_0 = 0x3f800000u;
        t31 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
        l_30.f_0 = t31;
        t32 = (uint32_t)((int16_t)l_8.f_0_2);
        l_34.f_0 = t32;
        *out_edx = t31;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-56) YmMenuShape_ExtraDraw(0u, edi, 0x3f800000u, 0x80805020u, 0u, 0u, t32, t31, 0x3f800000u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t33 = (*out_edx);
        edx = t33;
    }
    if (((int32_t)self->f_44) <= 1)
    {
        eax = self->f_44;
        goto L_1019b1de;
    }
    eax = self->f_44;
    l_18.f_0 = 0xbu;
    l_1c.f_0 = 6u;
    l_20.f_0 = (uint32_t)((uint32_t)eax - 1u);
    *out_ebx = 0u;
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = edx;
    t40 = (XI_AT(-36) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, (uint32_t)eax - 1u, 6u, 0xbu, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t41 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t41;
    t42 = ((XI_AT(-24) menu_keylayou_fn_1019b6d0((uintptr_t)self, t40, (uint32_t)(*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t43 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = t43;
    return t42;
L_1019b1de:;
    l_18.f_0 = 6u;
    l_1c.f_0 = 5u;
    l_20.f_0 = eax;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t44 = (XI_AT(-36) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, eax, 5u, 6u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t45 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t45;
    t46 = ((XI_AT(-24) menu_keylayou_fn_1019b6d0((uintptr_t)self, t44, (uint32_t)(*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t47 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = t47;
    return t46;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keylayou_fn_1019b030(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_keylayou_fn_1019b030((struct o_1019b030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
