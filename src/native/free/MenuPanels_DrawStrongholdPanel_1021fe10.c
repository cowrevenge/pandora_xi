/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fe10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawStrongholdPanel_1021fe10.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "MenuPanels_DrawLabelBar_102201a0.h"
#include "MenuPanels_DrawStrongholdPanel_test_member_helper_10087760.h"
#include "MenuPanels_GetWindowRect_1021f360.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "content_flags_get_if_active_100876b0.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void MenuPanels_DrawStrongholdPanel(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d11;
    double d27;
    double d53;
    double d58;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_84;
    uint32_t loc_8c;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1021fe61;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = content_flags_get_if_active(eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((t1 & 2u) == 0u) goto L_1021fe61;
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0xffffu)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1021fe39;
    }
    eax = t4;
    edx = t6;
    esi = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    *out_edx = edx;
    t7 = MenuPanels_DrawStrongholdPanel_test_member_helper(eax, &pnx_callee_eax);
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        edx = t8;
        esi = t7;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        (MenuPanels_GetWindowRect((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) + 4u;
        ecx = t9;
        edx = t10;
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
        esi = esi + 4u;
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) + 0xcu;
        loc_20 = 6u;
L_1021fec5: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0u)
        {
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx));
            d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi - 4u)) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_stf32(pnx_sp0 + (-56), (float)((float)d11));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp + 0x18u));
            *out_edi = edi;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(cow_f2bits(d11))); YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), 0u, ebp + 0x18u, edi, (pnx_sp0_src - 0x44u), out_ecx); }
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
            t12 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
            t13 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(edi - 8u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp + 0x10u));
            *out_ecx = ebp + 0x10u;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
            { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); (draw_string(ebp + 0x10u, edi - 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 - 1u));
        if (loc_20 != 1u)
        {
            eax = loc_20 - 1u;
            esi = esi + 0x14u;
            edi = edi + 0x10u;
            loc_20 = loc_20 - 1u;
            goto L_1021fec5;
        }
        ebp = xi_ld32(pnx_sp0 + (-48));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = ebp;
    return;
L_1021fe39: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0xfffeu)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_1021fe4d;
    }
    eax = t17;
    edx = t19;
    esi = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    *out_edx = edx;
    t20 = MenuPanels_DrawStrongholdPanel_test_member_helper(eax, &pnx_callee_eax);
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        edx = t21;
        edi = t20;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
        (MenuPanels_GetWindowRect((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-28));
        esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) + 0xcu;
        loc_24 = 6u;
L_1021ff92: ;
        if (xi_ld8(XI_PTR(unsigned char *, edi + 4u)) != 0u)
        {
            t22 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
            t23 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t23));
            t24 = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t24));
            t25 = xi_ld32(XI_PTR(unsigned char *, edi + 0x10u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(esi - 8u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp + 0x10u));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
            *out_ecx = ebp + 0x10u;
            { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); pnx_callee_eax = (*out_eax); (draw_string(ebp + 0x10u, esi - 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t26 = (*out_ecx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi));
                ecx = t26;
                loc_20 = xi_ld32(XI_PTR(unsigned char *, edi));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
                d27 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)loc_20 * (double)(XI_GLOBAL(float, 0x10329a18u)));
                xi_stf32(pnx_sp0 + (-60), (float)((float)d27));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp + 0x18u));
                *out_edi = edi;
                { xi_st32(pnx_sp0 + (-60), (uint32_t)(cow_f2bits(d27))); YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), 0u, ebp + 0x18u, esi, (pnx_sp0_src - 0x48u), out_ecx); }
            }
        }
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 - 1u));
        if (loc_24 != 1u)
        {
            esi = esi + 0x10u;
            edi = edi + 0x14u;
            loc_24 = loc_24 - 1u;
            goto L_1021ff92;
        }
        ebp = xi_ld32(pnx_sp0 + (-52));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = ebp;
    return;
L_1021fe4d: ;
    *out_edx = edx;
    t28 = AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t29 = (*out_edx);
    if (t28 != 0x1000u) goto L_1021fe61;
    eax = t28;
    edx = t29;
    esi = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t30 = MenuPanels_DrawStrongholdPanel_test_member_helper(eax, &pnx_callee_eax);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        edi = t30;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
        t33 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        t34 = (*out_edx);
        if (t33 == 0u)
        {
            ebp = in_ebp;
        }
        else
        {
            eax = t33;
            edx = t34;
            xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
            t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x870u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t35));
            t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x874u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t36));
            xi_st16(pnx_sp0 + (-148), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-146), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-144), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-142), (uint16_t)(0u));
            *out_eax = t36;
            *out_edx = edx;
            t37 = (MenuPanels_GetWindowRect((uint32_t)(pnx_sp0_src + (uint32_t)(-148)), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0x80808080u));
            t39 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-142)) + 4u;
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t39));
            t40 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-148));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(t40));
            { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t35), 0u, t40, t39, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xc0u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t41 = (*out_ecx);
            xi_st32(pnx_sp0 + (-172), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0x10385f54u));
            xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            *out_ebx = t40;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
            t42 = xi_ld32(XI_PTR(unsigned char *, edi));
            { xi_st32(pnx_sp0 + (-172), (uint32_t)(t42)); xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-164), (uint32_t)(xi_ld32(pnx_sp0 + (-164)))); pnx_callee_eax = (*out_eax); t43 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10385f54u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xb8u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t44 = (*out_edx);
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(t40 + 0x28u));
            { xi_st32(pnx_sp0 + (-192), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-128))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xd4u), t40 + 0x28u, t39, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t45 = (*out_ecx);
            t46 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(t46));
            xi_st32(pnx_sp0 + (-216), (uint32_t)(0x1036f9fcu));
            xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            *out_ebx = t40;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            *out_edx = t46;
            { xi_st32(pnx_sp0 + (-212), (uint32_t)(t46)); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); xi_st32(pnx_sp0 + (-204), (uint32_t)(xi_ld32(pnx_sp0 + (-204)))); pnx_callee_eax = (*out_eax); t47 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x1036f9fcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xe0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t48 = (*out_edx);
            xi_st32(pnx_sp0 + (-224), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(t40 + 0x28u));
            *out_edx = t48;
            { xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128)))); xi_st32(pnx_sp0 + (-216), (uint32_t)(0x1036f9fcu)); xi_st32(pnx_sp0 + (-212), (uint32_t)(xi_ld32(pnx_sp0 + (-212)))); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); xi_st32(pnx_sp0 + (-204), (uint32_t)(xi_ld32(pnx_sp0 + (-204)))); pnx_callee_eax = (*out_eax); t49 = (draw_string(t40 + 0x28u, t39, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0xf0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t50 = (*out_edx);
            t51 = xi_ld32(pnx_sp0 + (-152));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(t40 + 0x38u));
            { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t51), 0u, t40 + 0x38u, t39, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xc0u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            t52 = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t52));
            if (xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) == 0u)
            {
                ebx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-148));
                ebp = t51;
                esi = t39 + 0x10u;
            }
            else
            {
                ebx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-148));
                ebp = t51;
                esi = t39 + 0x10u;
                loc_84 = t52;
                d53 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 8u)) / (double)(int32_t)loc_84);
                xi_stf32(pnx_sp0 + (-152), (float)((float)d53));
            }
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0x10385f48u));
            t54 = xi_ld32(pnx_sp0 + (-152));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t54));
            t55 = xi_ld32(pnx_sp0 + (-140));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t55));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
            *out_edx = t54;
            (MenuPanels_DrawLabelBar(ebx, esi, t55, t54, 0x10385f48u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0xc0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t56 = (*out_edx);
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            t57 = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t57));
            if (xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)) == 0u)
            {
                edx = t56;
            }
            else
            {
                edx = t56;
                loc_8c = t57;
                d58 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x10u)) / (double)(int32_t)loc_8c);
                xi_stf32(pnx_sp0 + (-152), (float)((float)d58));
            }
            if (xi_ld32(XI_PTR(unsigned char *, edi + 0x1cu)) == 0u)
            {
                eax = 0x10385f3cu;
            }
            else
            {
                eax = 0x10385f24u;
            }
            xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
            t59 = xi_ld32(pnx_sp0 + (-152));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t59));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(esi + 0x10u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
            (MenuPanels_DrawLabelBar(ebx, esi + 0x10u, ebp, t59, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0xc0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            ebp = xi_ld32(pnx_sp0 + (-168));
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = ebp;
    return;
L_1021fe61: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
