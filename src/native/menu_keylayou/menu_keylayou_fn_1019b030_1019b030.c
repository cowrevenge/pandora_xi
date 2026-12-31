/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keylayou_fn_1019b030_1019b030.h"
#include "draw_string_101c9780.h"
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
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_keylayou_fn_1019b6d0_1019b6d0.h"

uint32_t menu_keylayou_fn_1019b030(struct menu_keylayou *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    t1 = (self->field_0x34);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = 0u;
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    t2 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), t1, 2u, 3u, eax, in_ebp, 0u, edi, 0u, 0u, (pnx_sp0_src - 0x24u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x19u));
    t3 = (self->field_0x24);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    t4 = (self->field_0x30);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    t5 = (t2 & 0xffffff00u) | (self->field_0x20) == 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_ebx = 0u;
    t6 = (FsGameConfigMenu_do_DrawButtonShape(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t3, 0x19u, 1u, t5, t4, (pnx_sp0_src - 0x2cu), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    t7 = (self->field_0x24);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    t8 = (self->field_0x28);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    t9 = (t6 & 0xffffff00u) | (self->field_0x21);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    *out_ebx = 0u;
    t10 = (FsGameConfigMenu_do_DrawButtonShape(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t7, 3u, 4u, t9, t8, (pnx_sp0_src - 0x2cu), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    t11 = (self->field_0x24);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    t12 = (self->field_0x2c);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    t13 = (t10 & 0xffffff00u) | (self->field_0x22) == 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(7u));
    *out_ebx = 0u;
    *out_edx = t12;
    t14 = (FsGameConfigMenu_do_DrawButtonShape(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t11, 5u, 7u, t13, t12, (pnx_sp0_src - 0x2cu), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t15 = (*out_edx);
    if ((self->field_0x22) != 0u)
    {
        eax = t14;
        edx = t15;
        edi = (self->field_0x24);
    }
    else
    {
        eax = t14;
        edx = t15;
        edi = (self->field_0x2c);
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((uint32_t)(uintptr_t)self->field_0x8);
    pnx_esp = pnx_sp0_src - 0x14u;
    t17 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t16), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 7u, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_ecx = t18;
    pnx_esp = pnx_sp0_src - 0x14u;
    t20 = aspect_ratio_label_4_3(edi);
    t21 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
    t22 = xi_ld32(pnx_sp0 + (-6)) + 0x11u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
    t23 = xi_ld32(pnx_sp0 + (-4)) - 0x14u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    *out_eax = t23;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x18u;
    t24 = (draw_string(t23, t22, t20, 0x80808080u, in_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_edi = edi;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x0u;
    t26 = FsLanguageConfigEngMenu_do_GetHeadPosition(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), 6u, edi, edx, 0u, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = t26;
    t28 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + 8u)))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 6u, 1u, 0u, edi, edx, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_edx));
    if (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)) != 6u)
    {
        eax = t28;
        ecx = (XI_GLOBAL(uint32_t, 0x10662778u));
        edx = ((uint32_t)(uintptr_t)self->field_0x8);
        edi = t26;
        if (ecx != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t34 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t35 = (*out_edx);
            if ((uint8_t)t34 == 0u)
            {
                eax = t34;
            }
            else
            {
                eax = t34;
                edx = t35;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1037a708u));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x14u;
                t36 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a708u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                eax = t36;
            }
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
        t37 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t37));
        t38 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t38));
        *out_edx = t38;
        pnx_esp = pnx_sp0_src - 0x14u;
        YmMenuShape_Draw(0u, XI_CAST(unsigned char *, edi), 0u, t38, t37, 0x80808080u, 0u, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t39 = (*out_edx);
        edx = t39;
    }
    else
    {
        eax = t28;
        ecx = (XI_GLOBAL(uint32_t, 0x10662778u));
        edx = ((uint32_t)(uintptr_t)self->field_0x8);
        edi = t26;
        if (ecx != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t29 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t30 = (*out_edx);
            if ((uint8_t)t29 == 0u)
            {
                eax = t29;
                edx = t30;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1037a708u));
                *out_ebx = 0u;
                pnx_esp = pnx_sp0_src - 0x14u;
                CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a708u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1037a708u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662778u))) + (8)) != 0u)
                {
                    eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x4e) - 0xeu;
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662778u))) + (8));
                    edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x50);
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
                    pnx_esp = pnx_sp0_src - 0x14u;
                    CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, ecx), edx, eax, eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                }
            }
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80805020u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        t31 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t31));
        t32 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t32));
        *out_edx = t31;
        pnx_esp = pnx_sp0_src - 0x14u;
        YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), 0x3f800000u, 0x80805020u, 0u, 0u, t32, t31, 0x3f800000u, 0u, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t33 = (*out_edx);
        edx = t33;
    }
    if ((int32_t)(uintptr_t)(self->field_0x44) <= 1)
    {
        eax = (self->field_0x44);
        goto L_1019b1de;
    }
    eax = (self->field_0x44);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax - 1u));
    *out_ebx = 0u;
    *out_eax = eax - 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t40 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), eax - 1u, 6u, 0xbu, eax, 0u, 0u, edi, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t41;
    t42 = (menu_keylayou_fn_1019b6d0(XI_PTRP(struct menu_keylayou *, self), t40, 0u, (*out_edx), (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t43 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t43;
    return t42;
L_1019b1de: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t44 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), eax, 5u, 6u, eax, 0u, 0u, edi, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t45;
    t46 = (menu_keylayou_fn_1019b6d0(XI_PTRP(struct menu_keylayou *, self), t44, 0u, (*out_edx), (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t47;
    return t46;
}
