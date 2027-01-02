/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229180 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubB_do_GetTableEntry_10229180.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "mojishadow_10129f00.h"

uintptr_t MenuPanelsSubB_do_GetTableEntry(uint32_t pnx_entry, void *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, struct o_10221360_0 *arg1, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uint32_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_n23270 *)(uintptr_t)(xi_my + (-168)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    uint32_t l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6146 l_ac;
    struct o_n23270 l_a8;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t edx;
    uintptr_t loc_b8;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    void *t44;
    uintptr_t t45;
    uintptr_t t46;
    void *t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    void *t50;
    uintptr_t t51;
    uintptr_t t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    void *t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    void *t65;
    uintptr_t t66;
    uintptr_t t67;
    void *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    void *t71;
    uintptr_t t72;
    uintptr_t t73;
    void *t74;
    uintptr_t t75;
    uintptr_t t76;
    void *t77;
    uintptr_t t78;
    uintptr_t t79;
    void *t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            loc_b8 = l_b8.f_0;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_102293d0;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            loc_b8 = l_b8.f_0;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_102293d4;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            loc_b8 = l_b8.f_0;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_102293d6;
        default:
            break;
    }
    l_ac.f_0 = in_ebx;
    l_b0.f_0 = in_esi;
    l_b4.f_0 = in_edi;
    l_b8.f_0 = 0x51u;
    l_bc.f_0 = 9u;
    l_a8.f_0 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x51u, (*out_edx), 9u, 0x51u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_c0.f_0 = 0x52u;
    l_c4.f_0 = 0xeu;
    ((struct o_n22550 *)&l_a8.a_4[0])->f_0 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0x52u, (*out_edx), 0xeu, 0x52u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    l_c8 = 0x52u;
    l_cc.f_0 = 9u;
    *(&l_a8.a_4[1]) = t4;
    ((struct o_100013c0_t3 *)&l_a8.p_c)->f_0 = 2u;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x52u, (*out_edx), 9u, 0x52u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    l_d0.f_0 = 0x53u;
    l_d4.f_0 = 0xeu;
    l_98.f_0 = t7;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x53u, (*out_edx), 0xeu, 0x53u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    l_d8.f_0 = 0x53u;
    l_dc.f_0 = 9u;
    l_94.f_0 = t10;
    l_90.f_0 = 4u;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(((void *)(*out_ecx)), 0x53u, (*out_edx), 9u, 0x53u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    l_e0.f_0 = 0x54u;
    l_e4.f_0 = 0xeu;
    l_8c.f_0 = t13;
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0x54u, (*out_edx), 0xeu, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    l_e8.f_0 = 0x54u;
    l_ec.f_0 = 9u;
    l_88.f_0 = t16;
    l_84.f_0 = 8u;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll(((void *)(*out_ecx)), 0x54u, (*out_edx), 9u, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    l_f0.f_0 = 0x55u;
    l_f4.f_0 = 0xeu;
    l_80.f_0 = t19;
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0x55u, (*out_edx), 0xeu, 0x55u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    l_7c.f_0 = t22;
    l_78.f_0 = 0x10u;
    l_b8.f_0 = 0x55u;
    l_bc.f_0 = 9u;
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll(((void *)(*out_ecx)), 0x55u, (*out_edx), 9u, 0x55u, &pnx_callee_eax, out_ecx, out_edx);
    t26 = ((void *)(*out_ecx));
    t27 = (*out_edx);
    l_c0.f_0 = 0x56u;
    l_c4.f_0 = 0xeu;
    l_74.f_0 = t25;
    *out_ecx = (uintptr_t)t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll(((void *)(*out_ecx)), 0x56u, (*out_edx), 0xeu, 0x56u, &pnx_callee_eax, out_ecx, out_edx);
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    l_c8 = 0x56u;
    l_cc.f_0 = 9u;
    l_70.f_0 = t28;
    l_6c.f_0 = 0x20u;
    *out_ecx = (uintptr_t)t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll(((void *)(*out_ecx)), 0x56u, (*out_edx), 9u, 0x56u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_d0.f_0 = 0x57u;
    l_d4.f_0 = 0xeu;
    l_68.f_0 = t31;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll(((void *)(*out_ecx)), 0x57u, (*out_edx), 0xeu, 0x57u, &pnx_callee_eax, out_ecx, out_edx);
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    l_d8.f_0 = 0x57u;
    l_dc.f_0 = 9u;
    l_64.f_0 = t34;
    l_60.f_0 = 0x40u;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll(((void *)(*out_ecx)), 0x57u, (*out_edx), 9u, 0x57u, &pnx_callee_eax, out_ecx, out_edx);
    t38 = ((void *)(*out_ecx));
    t39 = (*out_edx);
    l_e0.f_0 = 0x58u;
    l_e4.f_0 = 0xeu;
    l_5c.f_0 = t37;
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll(((void *)(*out_ecx)), 0x58u, (*out_edx), 0xeu, 0x58u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = ((void *)(*out_ecx));
    t42 = (*out_edx);
    l_e8.f_0 = 0x58u;
    l_ec.f_0 = 9u;
    l_58.f_0 = t40;
    l_54.f_0 = 0x80u;
    *out_ecx = (uintptr_t)t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll(((void *)(*out_ecx)), 0x58u, (*out_edx), 9u, 0x58u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = ((void *)(*out_ecx));
    t45 = (*out_edx);
    l_f0.f_0 = 0x59u;
    l_f4.f_0 = 0xeu;
    l_50.f_0 = t43;
    *out_ecx = (uintptr_t)t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll(((void *)(*out_ecx)), 0x59u, (*out_edx), 0xeu, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = ((void *)(*out_ecx));
    t48 = (*out_edx);
    l_4c.f_0 = t46;
    l_48.f_0 = 0x100u;
    l_b8.f_0 = 0x59u;
    l_bc.f_0 = 9u;
    *out_ecx = (uintptr_t)t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll(((void *)(*out_ecx)), 0x59u, (*out_edx), 9u, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    l_c0.f_0 = 0x5au;
    l_c4.f_0 = 0xeu;
    l_44.f_0 = t49;
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5au, (*out_edx), 0xeu, 0x5au, &pnx_callee_eax, out_ecx, out_edx);
    t53 = ((void *)(*out_ecx));
    t54 = (*out_edx);
    l_c8 = 0x5au;
    l_cc.f_0 = 9u;
    l_40.f_0 = t52;
    l_3c.f_0 = 0x200u;
    *out_ecx = (uintptr_t)t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5au, (*out_edx), 9u, 0x5au, &pnx_callee_eax, out_ecx, out_edx);
    t56 = ((void *)(*out_ecx));
    t57 = (*out_edx);
    l_d0.f_0 = 0x5bu;
    l_d4.f_0 = 0xeu;
    l_38.f_0 = t55;
    *out_ecx = (uintptr_t)t56;
    *out_edx = t57;
    t58 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5bu, (*out_edx), 0xeu, 0x5bu, &pnx_callee_eax, out_ecx, out_edx);
    t59 = ((void *)(*out_ecx));
    t60 = (*out_edx);
    l_d8.f_0 = 0x5bu;
    l_dc.f_0 = 9u;
    l_34.f_0 = t58;
    l_30.f_0 = 0x400u;
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5bu, (*out_edx), 9u, 0x5bu, &pnx_callee_eax, out_ecx, out_edx);
    t62 = ((void *)(*out_ecx));
    t63 = (*out_edx);
    l_e0.f_0 = 0x5cu;
    l_e4.f_0 = 0xeu;
    l_2c.f_0 = t61;
    *out_ecx = (uintptr_t)t62;
    *out_edx = t63;
    t64 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5cu, (*out_edx), 0xeu, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
    t65 = ((void *)(*out_ecx));
    t66 = (*out_edx);
    l_e8.f_0 = 0x5cu;
    l_ec.f_0 = 9u;
    l_28.f_0 = t64;
    l_24.f_0 = 0x800u;
    *out_ecx = (uintptr_t)t65;
    *out_edx = t66;
    t67 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5cu, (*out_edx), 9u, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
    t68 = ((void *)(*out_ecx));
    t69 = (*out_edx);
    l_f0.f_0 = 0x5du;
    l_f4.f_0 = 0xeu;
    l_20.f_0 = t67;
    *out_ecx = (uintptr_t)t68;
    *out_edx = t69;
    t70 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5du, (*out_edx), 0xeu, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
    t71 = ((void *)(*out_ecx));
    t72 = (*out_edx);
    l_1c.f_0 = t70;
    l_18.f_0 = 0x1000u;
    l_b8.f_0 = 0x5du;
    l_bc.f_0 = 9u;
    *out_ecx = (uintptr_t)t71;
    *out_edx = t72;
    t73 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5du, (*out_edx), 9u, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
    t74 = ((void *)(*out_ecx));
    t75 = (*out_edx);
    l_c0.f_0 = 0x5eu;
    l_c4.f_0 = 0xeu;
    l_14.f_0 = t73;
    *out_ecx = (uintptr_t)t74;
    *out_edx = t75;
    t76 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5eu, (*out_edx), 0xeu, 0x5eu, &pnx_callee_eax, out_ecx, out_edx);
    t77 = ((void *)(*out_ecx));
    t78 = (*out_edx);
    l_c8 = 0x5eu;
    l_cc.f_0 = 9u;
    l_10.f_0 = t76;
    l_c.f_0 = 0x2000u;
    *out_ecx = (uintptr_t)t77;
    *out_edx = t78;
    t79 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5eu, (*out_edx), 9u, 0x5eu, &pnx_callee_eax, out_ecx, out_edx);
    t80 = (uintptr_t)((void *)(*out_ecx));
    t81 = (*out_edx);
    l_d0.f_0 = 0x5fu;
    l_d4.f_0 = 0xeu;
    l_8.f_0 = t79;
    t82 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5fu, (*out_edx), 0xeu, 0x5fu, &pnx_callee_eax, out_ecx, out_edx);
    l_4.f_0 = t82;
    if (((*(uint32_t *)((unsigned char *)&l_a8 + ((int32_t)arg5) * XI_BY(12, 20))) & arg1->f_64) == 0u)
    {
        eax = *(uint32_t *)((unsigned char *)&l_a8 + ((int32_t)arg5) * XI_BY(12, 20));
        edx = arg1->f_64;
    E_102293d4:;
        l_b8.f_0 = 0x59u;
        loc_b8 = 0x59u;
    }
    else
    {
        eax = *(uint32_t *)((unsigned char *)&l_a8 + ((int32_t)arg5) * XI_BY(12, 20));
        edx = arg1->f_64;
    E_102293d0:;
        l_b8.f_0 = 0x58u;
        loc_b8 = 0x58u;
    }
E_102293d6:;
    l_bc.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t83 = (uintptr_t)Menu_GetTableEntry(0u, loc_b8);
    t84 = (*out_edx);
    l_b8.f_0 = 0u;
    l_bc.f_0 = 0u;
    l_c0.f_0 = 0x80808080u;
    l_c4.f_0 = arg4;
    l_c8 = (uint32_t)(arg3 + 4u);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-204) YmMenuShape_Draw(0u, t83, 0u, arg3 + 4u, arg4, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t85 = (*out_ecx);
    l_b8.f_0 = arg6;
    l_bc.f_0 = 0u;
    t86 = *(uintptr_t *)((unsigned char *)&l_a8 + 4 + ((int32_t)arg5) * XI_BY(12, 20));
    l_c0.f_0 = t86;
    l_c4.f_0 = arg4;
    l_c8 = (uint32_t)(arg3 + 0x1cu);
    *out_eax = t86;
    *out_edx = arg6;
    {
        l_b4.f_0 = in_edi;
        l_b0.f_0 = in_esi;
        l_ac.f_0 = in_ebx;
        l_a8.f_0 = 1u;
        ((struct o_n22550 *)&l_a8.a_4[0])->f_0 = ((struct o_n22550 *)&l_a8.a_4[0])->f_0;
        *(&l_a8.a_4[1]) = *(&l_a8.a_4[1]);
        pnx_callee_eax = (*out_eax);
        t87 = ((XI_AT(-204) mojishadow(arg3 + 0x1cu, arg4, t86, 0u, arg6, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t88 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t88;
    return t87;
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
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubB_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) MenuPanelsSubB_do_GetTableEntry(((a0) == 0x102293d0u ? 1u : (a0) == 0x102293d4u ? 2u : (a0) == 0x102293d6u ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10221360_0 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
