/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162140 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDrawMessageWindow_draw_line_text_10162140.h"
#include "CTkDrawMessageWindow_kaipageDraw_101622a0.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#include "TargetMenu_SetTopByte_10161ff0.h"
#include "chat_color_by_kind_10161fd0.h"
#include "font_char_advance_1011d840.h"
#include "font_glyph_bridge_1011bf40.h"
#include "menu_query_fn_101620d0_101620d0.h"
#include "menu_set_draw_origin_1011bf20.h"

uint32_t CTkDrawMessageWindow_draw_line_text(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uint32_t arg_0x1c, struct o_1014e220_v26 *arg_0x20, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10004ed0_0 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10004ed0_0 *t3;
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
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10162153;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10162158;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1016216a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1016218e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162193;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1016219c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101621ab;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101621c6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101621d5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_101621da;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_101621e0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_101621e6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_101621f6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162203;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162212;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162218;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162223;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1016222e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10162236;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1016223c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162241;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162244;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1016224d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1016224e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162259;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162261;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162270;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162276;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1016227b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162291;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10162294;
        default:
            break;
    }
    t1 = arg_0xc;
    l_c.f_0 = t1;
    if (((uint8_t)arg_0x18) != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)arg_0x18);
        loc_c = t1;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)arg_0x18);
        loc_c = t1;
    E_10162153:;
        arg_0x18 = ((uint32_t)arg_0x18 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x80u)) << 0);
    }
E_10162158:;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    t2 = arg_0x18;
    l_1c.f_0 = t2;
    l_20.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_c);
    TargetMenu_SetTopByte((uintptr_t *)(&l_c), t2);
    t3 = ((struct o_10004ed0_0 *)(*out_ecx));
    ecx = (uintptr_t)t3;
    ebx = t2;
E_1016216a:;
    t4 = (uint32_t)((int16_t)((uint16_t)arg_0x10));
    l_8 = t4;
    t5 = (uint32_t)((int16_t)((uint16_t)arg_0x14));
    l_4.f_0 = t5;
    if (((int16_t)((uint16_t)arg_0x8)) <= 0)
    {
        eax = t5;
        edx = t4;
        edi = in_edi;
        loc_8 = t4;
        loc_4 = t5;
    }
    else
    {
        eax = t5;
        edx = t4;
        ebp = (uint32_t)((int16_t)((uint16_t)arg_0x8));
        loc_8 = t4;
        loc_4 = t5;
    E_1016218e:;
        l_1c.f_0 = in_edi;
        esi = 0u;
        edi = arg_0x4;
        loc_1c = in_edi;
    L_10162193:;
    E_10162193:;
        if (((int16_t)(*(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)))) < 0)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)));
        E_101621da:;
            if (((int16_t)eax) > (-512))
            {
                goto L_10162212;
            }
        E_101621e0:;
            if (((uint16_t)eax) != 0x200u)
            {
            E_101621f6:;
                l_20.f_0 = (uint32_t)(0xfffffe00u - (uint32_t)eax);
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                t17 = CTkMsgWinData_fn_10129c70((uintptr_t)((void *)(*out_ecx)), (*out_eax), 0xfffffe00u - (uint32_t)eax, 0xfffffe00u - (uint32_t)eax, out_ecx, out_edx);
                t18 = ((void *)(*out_ecx));
                t19 = (*out_edx);
                eax = t17;
                ecx = (uintptr_t)t18;
                edx = t19;
            E_10162203:;
                l_c.f_0 = eax;
                l_20.f_0 = ebx;
                l_24.f_0 = (uintptr_t)(&l_c);
                loc_20 = ebx;
                loc_8 = l_8;
                loc_4 = l_4.f_0;
                loc_1c = l_1c.f_0;
                loc_c = eax;
                eax = (uintptr_t)(&l_c);
            }
            else
            {
            E_101621e6:;
                l_20.f_0 = ebx;
                t16 = arg_0xc;
                l_c.f_0 = t16;
                l_24.f_0 = (uintptr_t)(&l_c);
                eax = (uintptr_t)(&l_c);
                ecx = t16;
                loc_20 = ebx;
                loc_c = t16;
            }
        L_1016223c:;
        E_1016223c:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t23 = TargetMenu_SetTopByte((uintptr_t *)(&l_c), loc_20);
            t24 = ((void *)(*out_ecx));
            t25 = (*out_edx);
            eax = t23;
            ecx = (uintptr_t)t24;
            edx = t25;
        E_10162241:;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            loc_1c = l_1c.f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)));
        E_1016219c:;
            l_20.f_0 = loc_4;
            l_24.f_0 = loc_8;
            *out_ecx = loc_4;
            *out_edx = loc_8;
            menu_set_draw_origin(loc_8, loc_4, out_ecx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            ecx = t6;
            edx = t7;
        E_101621ab:;
            l_28.f_0 = 0x3f800000u;
            l_2c.f_0 = 0x3f800000u;
            l_30.f_0 = 0x44u;
            t8 = l_c.f_0;
            l_34.f_0 = t8;
            t9 = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)));
            l_38.f_0 = t9;
            *out_ebx = ebx;
            *out_eax = t8;
            *out_ecx = t9;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t10 = (XI_AT(-60) font_glyph_bridge(t9, t8, 0x44u, 0x3f800000u, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx));
            }
            t11 = ((void *)(*out_ecx));
            eax = t10;
            ecx = (uintptr_t)t11;
        E_101621c6:;
            l_3c.f_0 = (uintptr_t)(&l_8);
            t12 = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)));
            l_40.f_0 = t12;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uintptr_t)(&l_8);
            t13 = font_char_advance(t12, (uintptr_t)(&l_8), t12, out_edx);
            t14 = ((void *)(*out_ecx));
            t15 = (*out_edx);
            eax = t13;
            ecx = (uintptr_t)t14;
            edx = t15;
        E_101621d5:;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            loc_1c = l_1c.f_0;
        }
    L_10162244:;
    E_10162244:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebp))
        {
            esi = (uint32_t)esi + 1u;
            goto L_10162193;
        }
    E_1016224d:;
        edi = loc_1c;
    }
E_1016224e:;
    if (((uint8_t)arg_0x1c) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x1c);
        ebx = l_10.f_0;
        ebp = l_14.f_0;
        esi = l_18.f_0;
    }
    else
    {
        ebx = l_10.f_0;
        ebp = l_14.f_0;
        esi = l_18.f_0;
    E_10162259:;
        if (arg_0x20 == 0)
        {
            goto L_10162276;
        }
        eax = (uintptr_t)arg_0x20;
    E_10162261:;
        if (((int32_t)(((uint32_t)((int16_t)((struct o_10162140_v348 *)eax)->f_4)) - 0xcu)) >= ((int32_t)loc_8))
        {
            goto L_10162276;
        }
        eax = ((uint32_t)((int16_t)((struct o_10162140_v348 *)eax)->f_4)) - 0xcu;
    E_10162270:;
        l_8 = eax;
        loc_8 = eax;
    L_1016227b:;
    E_1016227b:;
        l_10.f_0 = (uint32_t)((uint32_t)loc_4 + 4u);
        l_14.f_0 = loc_8;
        l_4.f_0 = (uint32_t)((uint32_t)loc_4 + 4u);
        *out_eax = (uint32_t)loc_4 + 4u;
        *out_ecx = loc_8;
        *out_edx = edx;
        t26 = (XI_AT(-24) CTkDrawMessageWindow_kaipageDraw(loc_8, (uint32_t)loc_4 + 4u, (uint32_t)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_10162291:;
    }
E_10162294:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        return ((XI_AT(0) menu_query_fn_101620d0(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
L_10162212:;
E_10162212:;
    if (((int16_t)eax) > (-256))
    {
        goto L_10162244;
    }
E_10162218:;
    l_20.f_0 = (uint32_t)((uint32_t)eax + 0x100u);
    *out_eax = (uint32_t)eax + 0x100u;
    *out_ecx = (uintptr_t)((void *)ecx);
    t20 = chat_color_by_kind(((void *)(*out_ecx)), (uint32_t)eax + 0x100u, out_edx);
    t21 = ((void *)(*out_ecx));
    eax = t20;
    ecx = (uintptr_t)t21;
E_10162223:;
    l_c.f_0 = eax;
    if (eax != 0)
    {
        loc_c = eax;
    }
    else
    {
    E_1016222e:;
        t22 = arg_0xc;
        l_c.f_0 = t22;
        ecx = t22;
        loc_c = t22;
    }
E_10162236:;
    l_20.f_0 = ebx;
    l_24.f_0 = (uintptr_t)(&l_c);
    edx = (uintptr_t)(&l_c);
    loc_20 = ebx;
    loc_8 = l_8;
    loc_4 = l_4.f_0;
    loc_1c = l_1c.f_0;
    goto L_1016223c;
L_10162276:;
E_10162276:;
    l_8 = (uint32_t)((uint32_t)loc_8 - 9u);
    loc_8 = (uint32_t)loc_8 - 9u;
    goto L_1016227b;
    return 0u;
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
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_draw_line_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a9) CTkDrawMessageWindow_draw_line_text(((a0) == 0x10162153u ? 1u : (a0) == 0x10162158u ? 2u : (a0) == 0x1016216au ? 3u : (a0) == 0x1016218eu ? 4u : (a0) == 0x10162193u ? 5u : (a0) == 0x1016219cu ? 6u : (a0) == 0x101621abu ? 7u : (a0) == 0x101621c6u ? 8u : (a0) == 0x101621d5u ? 9u : (a0) == 0x101621dau ? 10u : (a0) == 0x101621e0u ? 11u : (a0) == 0x101621e6u ? 12u : (a0) == 0x101621f6u ? 13u : (a0) == 0x10162203u ? 14u : (a0) == 0x10162212u ? 15u : (a0) == 0x10162218u ? 16u : (a0) == 0x10162223u ? 17u : (a0) == 0x1016222eu ? 18u : (a0) == 0x10162236u ? 19u : (a0) == 0x1016223cu ? 20u : (a0) == 0x10162241u ? 21u : (a0) == 0x10162244u ? 22u : (a0) == 0x1016224du ? 23u : (a0) == 0x1016224eu ? 24u : (a0) == 0x10162259u ? 25u : (a0) == 0x10162261u ? 26u : (a0) == 0x10162270u ? 27u : (a0) == 0x10162276u ? 28u : (a0) == 0x1016227bu ? 29u : (a0) == 0x10162291u ? 30u : (a0) == 0x10162294u ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (struct o_1014e220_v26 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
