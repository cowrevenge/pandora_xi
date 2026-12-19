/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_draw_line_text_10162140.h"
#include "CTkDrawMessageWindow_kaipageDraw_101622a0.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#include "TargetMenu_SetTopByte_10161ff0.h"
#include "chat_color_by_kind_10161fd0.h"
#include "font_char_advance_1011d840.h"
#include "font_glyph_bridge_1011bf40.h"
#include "menu_query_fn_101620d0_101620d0.h"
#include "menu_set_draw_origin_1011bf20.h"

void CTkDrawMessageWindow_draw_line_text(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10162153u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10162153;
    case 0x10162158u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10162158;
    case 0x1016216au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1016216a;
    case 0x1016218eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016218e;
    case 0x10162193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162193;
    case 0x1016219cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016219c;
    case 0x101621abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101621ab;
    case 0x101621c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101621c6;
    case 0x101621d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101621d5;
    case 0x101621dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101621da;
    case 0x101621e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101621e0;
    case 0x101621e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101621e6;
    case 0x101621f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101621f6;
    case 0x10162203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162203;
    case 0x10162212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162212;
    case 0x10162218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162218;
    case 0x10162223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162223;
    case 0x1016222eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1016222e;
    case 0x10162236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10162236;
    case 0x1016223cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016223c;
    case 0x10162241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162241;
    case 0x10162244u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162244;
    case 0x1016224du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016224d;
    case 0x1016224eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016224e;
    case 0x10162259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162259;
    case 0x10162261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162261;
    case 0x10162270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162270;
    case 0x10162276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162276;
    case 0x1016227bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1016227b;
    case 0x10162291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10162291;
    case 0x10162294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10162294;
    default: break;
    }
E_10162140:
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    if (arg_0x18 != 0u)
    {
        eax = (t1 & 0xffffff00u) | arg_0x18;
        loc_c = t1;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | arg_0x18;
        loc_c = t1;
E_10162153:
        arg_0x18 = (uint32_t)(0x80u);
    }
E_10162158:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    t2 = arg_0x18;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-24)));

    (TargetMenu_SetTopByte(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), t2), 0u);
    t3 = (*out_ecx);
    ecx = t3;
    ebx = t2;
E_1016216a:
    t4 = (uint32_t)(int16_t)arg_0x10;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)arg_0x14;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
    if ((int16_t)arg_0x8 <= 0)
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
        ebp = (uint32_t)(int16_t)arg_0x8;
        loc_8 = t4;
        loc_4 = t5;
E_1016218e:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        esi = 0u;
        edi = arg_0x4;
        loc_1c = in_edi;
L_10162193: ;
E_10162193:
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi + esi * 2u)) < 0)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + esi * 2u));
E_101621da:
            if ((int16_t)eax > -512) goto L_10162212;
E_101621e0:
            if ((uint16_t)eax != 0x200u)
            {
E_101621f6:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0xfffffe00u - eax));
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));

                t17 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), 0xfffffe00u - eax, 0xfffffe00u - eax, 0xfffffe00u - eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                eax = t17;
                ecx = t18;
                edx = t19;
E_10162203:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                loc_20 = ebx;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_c = eax;
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            }
            else
            {
E_101621e6:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
                t16 = arg_0xc;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
                ecx = t16;
                loc_20 = ebx;
                loc_c = t16;
            }
L_1016223c: ;
E_1016223c:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

            t23 = (TargetMenu_SetTopByte(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), loc_20), 0u);
            t24 = (*out_ecx);
            t25 = (*out_edx);
            eax = t23;
            ecx = t24;
            edx = t25;
E_10162241:
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + esi * 2u));
E_1016219c:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_8));
            *out_ecx = loc_4;
            *out_edx = loc_8;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

            menu_set_draw_origin(loc_8, loc_4, (uint32_t *)(uintptr_t)(out_ecx));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            ecx = t6;
            edx = t7;
E_101621ab:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x44u));
            t8 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
            t9 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + esi * 2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
            *out_ebx = ebx;
            *out_eax = t8;
            *out_ecx = t9;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));

            t10 = font_glyph_bridge(t9, t8, 0x44u, 0x3f800000u, 0x3f800000u, (*out_eax), ebp, ebx, (*out_ecx), edi, esi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_ecx);
            eax = t10;
            ecx = t11;
E_101621c6:
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t12 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + esi * 2u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-56)));

            t13 = font_char_advance(t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t12, (uint32_t *)(uintptr_t)(out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
E_101621d5:
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
L_10162244: ;
E_10162244:
        if ((int32_t)(esi + 1u) < (int32_t)ebp)
        {
            esi = esi + 1u;
            goto L_10162193;
        }
E_1016224d:
        edi = loc_1c;
    }
E_1016224e:
    if (arg_0x1c == 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x1c;
        ebx = xi_ld32(pnx_sp0 + (-16));
        ebp = xi_ld32(pnx_sp0 + (-20));
        esi = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
        ebp = xi_ld32(pnx_sp0 + (-20));
        esi = xi_ld32(pnx_sp0 + (-24));
E_10162259:
        if (arg_0x20 == 0u) goto L_10162276;
        eax = arg_0x20;
E_10162261:
        if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4)) - 0xcu) >= (int32_t)loc_8) goto L_10162276;
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4)) - 0xcu;
E_10162270:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        loc_8 = eax;
L_1016227b: ;
E_1016227b:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_4 + 4u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_8));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4 + 4u));
        *out_eax = loc_4 + 4u;
        *out_ecx = loc_8;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-12)));

        t26 = (CTkDrawMessageWindow_kaipageDraw(loc_8, loc_4 + 4u, eax, ebp, ebx, edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_10162291: ;
    }
E_10162294:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    menu_query_fn_101620d0(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10162212: ;
E_10162212:
    if ((int16_t)eax > -256) goto L_10162244;
E_10162218:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + 0x100u));
    *out_eax = eax + 0x100u;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));

    t20 = chat_color_by_kind(XI_CAST(unsigned char *, eax + 0x100u), eax + 0x100u, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
E_10162223:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if (eax != 0u)
    {
        loc_c = eax;
    }
    else
    {
E_1016222e:
        t22 = arg_0xc;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t22));
        ecx = t22;
        loc_c = t22;
    }
E_10162236:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    loc_20 = ebx;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1016223c;
L_10162276: ;
E_10162276:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 9u));
    loc_8 = loc_8 - 9u;
    goto L_1016227b;
}
