/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7b1e */
#define XI_TYPED
#include "CD3DXSprite_Begin_102e7b1e.h"

uint32_t CD3DXSprite_Begin(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102e7b1e_10 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_n22839 *)(uintptr_t)(xi_my + (-92)))
#define l_1c (*(struct x_CEnv *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_n22839 l_5c;
    struct x_CEnv l_1c;
#endif
    double d104;
    double d106;
    double d107;
    double d108;
    double d109;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uint32_t t102;
    uint32_t t103;
    struct o_102e7b1e_v644 **t105;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102e7b1e_v644 **t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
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
    uintptr_t t55;
    uintptr_t t56;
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
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_102e7b1e_v644 **t9;
    struct o_102e7b1e_v644 *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_102e7b30;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_102e7b3a;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_ebx = l_68.f_0;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_102e7b47;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            goto E_102e7b4a;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7b56;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7b72;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7b7b;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7bdd;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7bef;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7bf4;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c09;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c18;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c28;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c37;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c49;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c5b;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c6d;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c7f;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7c91;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7ca3;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7ca8;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7cb7;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7cc6;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7cd5;
        case 25:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7ce7;
        case 26:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7cf9;
        case 27:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7d09;
        case 28:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d1a;
        case 29:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d2a;
        case 30:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d3b;
        case 31:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d4c;
        case 32:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d5c;
        case 33:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7d6b;
        case 34:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d7b;
        case 35:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d8c;
        case 36:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7d9d;
        case 37:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7dad;
        case 38:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7dbd;
        case 39:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7dce;
        case 40:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7ddf;
        case 41:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7def;
        case 42:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7dfa;
        case 43:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7e03;
        case 44:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            goto E_102e7e13;
        case 45:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            goto E_102e7e23;
        case 46:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7e2b;
        case 47:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_70 = l_70.f_0;
            goto E_102e7e34;
        case 48:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            goto E_102e7e44;
        case 49:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            goto E_102e7e48;
        case 50:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7e54;
        case 51:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7e5d;
        case 52:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7e6b;
        case 53:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7e7a;
        case 54:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7e7d;
        case 55:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7e8a;
        case 56:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            goto E_102e7e97;
        case 57:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7ea6;
        case 58:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7eb5;
        case 59:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102e7ebe;
        case 60:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102e7ece;
        case 61:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102e7ee1;
        case 62:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102e7ee7;
        case 63:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102e7ef3;
        case 64:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102e7ef9;
        case 65:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_70 = l_70.f_0;
            goto E_102e7f46;
        case 66:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            goto E_102e7f4c;
        case 67:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_101003c0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102e7f52;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0 = in_ebp;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    t1 = ((struct o_102e7b1e_12 *)arg_0x4)->f_c;
    if (t1 == 0u)
    {
        esi = (uintptr_t)((struct o_102e7b1e_12 *)arg_0x4);
    E_102e7b3a:;
        l_68.f_0 = in_ebx;
        t2 = ((struct o_102e7b1e_v287 *)esi)->f_10;
        if (t2 != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_60 = in_esi;
            loc_64 = in_edi;
            loc_68 = in_ebx;
        }
        else
        {
        E_102e7b47:;
            arg_0x4 = 0u;
            edx = in_edx;
            loc_4 = in_ebp;
            loc_60 = in_esi;
            loc_64 = in_edi;
            loc_68 = in_ebx;
        L_102e7b4a:;
        E_102e7b4a:;
            t3 = ((struct o_102e7b1e_v299 *)esi)->f_8;
            l_6c.f_0 = (uintptr_t)t3;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 1u, (uintptr_t)t3);
        E_102e7b56:;
            t4 = ((struct o_102e7b1e_v299 *)esi)->f_1c;
            t5 = ((t4 != 0u) * 2u) + 0x142u;
            l_6c.f_0 = t5;
            t6 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_70.f_0 = t6;
            *out_edx = t5;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)t5);
            t7 = (uint32_t)(*out_edx);
            edx = t7;
        E_102e7b72:;
            t8 = ((struct o_102e7b1e_v299 *)esi)->f_1c;
            if (t8 == 0u)
            {
            E_102e7b7b:;
                ((struct o_10005a40_v6653 *)&l_5c.p_38)->f_0 = (float)((float)((double)((float)0.0)));
                l_6c.f_0 = (uintptr_t)(&l_5c);
                ((struct o_10005a40_v6653 *)&l_5c.p_34)->f_0 = (float)((float)((double)((float)0.0)));
                l_70.f_0 = 2u;
                t9 = ((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = (uintptr_t)t9;
                ((struct o_10005a40_v6653 *)&l_5c.p_30)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_2c)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_24)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_20)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_1c)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_18)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_10)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_c)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_8)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_4)->f_0 = (float)((float)((double)((float)0.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_3c)->f_0 = (float)((float)((double)((float)1.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_28)->f_0 = (float)((float)((double)((float)1.0)));
                ((struct o_10005a40_v6653 *)&l_5c.p_14)->f_0 = (float)((float)((double)((float)1.0)));
                l_5c.f_0 = (float)((float)((double)((float)1.0)));
                XI_CALL_AT(-104, (uintptr_t)(*t9)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*t9), (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)2u, (uintptr_t)(&l_5c));
            E_102e7bdd:;
                l_6c.f_0 = (uintptr_t)(&l_5c);
                l_70.f_0 = 3u;
                t10 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = t10;
                *out_edx = (uintptr_t)(&l_5c);
                XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)3u, (uintptr_t)(&l_5c));
                t11 = (*out_edx);
                edx = t11;
            E_102e7bef:;
                t12 = arg_0x4;
                if (t12 == 0)
                {
                E_102e7bf4:;
                    l_6c.f_0 = (uintptr_t)(&l_5c);
                    l_70.f_0 = 0x100u;
                    t13 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                    l_74.f_0 = t13;
                    *out_edx = (uintptr_t)(&l_5c);
                    XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x100u, (uintptr_t)(&l_5c));
                    t14 = (*out_edx);
                    edx = t14;
                }
            }
        E_102e7c09:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 7u;
            t15 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t15;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)7u, (uintptr_t)0u);
            t16 = (*out_edx);
            edx = t16;
        E_102e7c18:;
            l_6c.f_0 = 3u;
            l_70.f_0 = 8u;
            t17 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t17;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)8u, (uintptr_t)3u);
            t18 = (*out_edx);
            edx = t18;
        E_102e7c28:;
            l_6c.f_0 = 1u;
            l_70.f_0 = 0x16u;
            t19 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t19;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0x16u, (uintptr_t)1u);
            t20 = (*out_edx);
            edx = t20;
        E_102e7c37:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0x80u;
            t21 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t21;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0x80u, (uintptr_t)0u);
            t22 = (*out_edx);
            edx = t22;
        E_102e7c49:;
            l_6c.f_0 = 1u;
            l_70.f_0 = 0x88u;
            t23 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t23;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)0x88u, (uintptr_t)1u);
            t24 = (*out_edx);
            edx = t24;
        E_102e7c5b:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0x97u;
            t25 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t25;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t25, (uintptr_t)0x97u, (uintptr_t)0u);
            t26 = (*out_edx);
            edx = t26;
        E_102e7c6d:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0x98u;
            t27 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t27;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)0x98u, (uintptr_t)0u);
            t28 = (*out_edx);
            edx = t28;
        E_102e7c7f:;
            l_6c.f_0 = 1u;
            l_70.f_0 = 0xa4u;
            t29 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t29;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0xa4u, (uintptr_t)1u);
            t30 = (*out_edx);
            edx = t30;
        E_102e7c91:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0xa7u;
            t31 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_74.f_0 = t31;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)0xa7u, (uintptr_t)0u);
            t32 = (*out_edx);
            edx = t32;
        E_102e7ca3:;
            t33 = ((struct o_102e7b1e_v299 *)esi)->f_1c;
            if (t33 == 0u)
            {
            E_102e7ca8:;
                l_6c.f_0 = 0u;
                l_70.f_0 = 0x1cu;
                t34 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = t34;
                *out_edx = edx;
                XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t34, (uintptr_t)0x1cu, (uintptr_t)0u);
                t35 = (*out_edx);
                edx = t35;
            E_102e7cb7:;
                l_6c.f_0 = 0u;
                l_70.f_0 = 0x1du;
                t36 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = t36;
                *out_edx = edx;
                XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)0x1du, (uintptr_t)0u);
                t37 = (*out_edx);
                edx = t37;
            E_102e7cc6:;
                l_6c.f_0 = 0u;
                l_70.f_0 = 0x34u;
                t38 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = t38;
                *out_edx = edx;
                XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)0x34u, (uintptr_t)0u);
                t39 = (*out_edx);
                edx = t39;
            E_102e7cd5:;
                l_6c.f_0 = 0u;
                l_70.f_0 = 0x89u;
                t40 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = t40;
                *out_edx = edx;
                XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x89u, (uintptr_t)0u);
                t41 = (*out_edx);
                edx = t41;
            E_102e7ce7:;
                l_6c.f_0 = 1u;
                l_70.f_0 = 0x91u;
                t42 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_74.f_0 = t42;
                *out_edx = edx;
                XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)0x91u, (uintptr_t)1u);
                t43 = (*out_edx);
                edx = t43;
            }
        E_102e7cf9:;
            l_6c.f_0 = 4u;
            l_70.f_0 = 1u;
            l_74.f_0 = 0u;
            t44 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t44;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t44, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)4u);
            t45 = (*out_edx);
            edx = t45;
        E_102e7d09:;
            l_6c.f_0 = 2u;
            l_70.f_0 = 2u;
            l_74.f_0 = 0u;
            t46 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t46;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t46, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
            t47 = (*out_edx);
            edx = t47;
        E_102e7d1a:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 3u;
            l_74.f_0 = 0u;
            t48 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t48;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t48, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
            t49 = (*out_edx);
            edx = t49;
        E_102e7d2a:;
            l_6c.f_0 = 4u;
            l_70.f_0 = 4u;
            l_74.f_0 = 0u;
            t50 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t50;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)4u);
            t51 = (*out_edx);
            edx = t51;
        E_102e7d3b:;
            l_6c.f_0 = 2u;
            l_70.f_0 = 5u;
            l_74.f_0 = 0u;
            t52 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t52;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
            t53 = (*out_edx);
            edx = t53;
        E_102e7d4c:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 6u;
            l_74.f_0 = 0u;
            t54 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t54;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)0u);
            t55 = (*out_edx);
            edx = t55;
        E_102e7d5c:;
            l_6c.f_0 = 1u;
            l_70.f_0 = 1u;
            l_74.f_0 = 1u;
            t56 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t56;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
            t57 = (*out_edx);
            edx = t57;
        E_102e7d6b:;
            l_6c.f_0 = 1u;
            l_70.f_0 = 4u;
            l_74.f_0 = 1u;
            t58 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t58;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t58, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
            t59 = (*out_edx);
            edx = t59;
        E_102e7d7b:;
            l_6c.f_0 = 2u;
            l_70.f_0 = 0x10u;
            l_74.f_0 = 0u;
            t60 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t60;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t60, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
            t61 = (*out_edx);
            edx = t61;
        E_102e7d8c:;
            l_6c.f_0 = 2u;
            l_70.f_0 = 0x11u;
            l_74.f_0 = 0u;
            t62 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t62;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t62, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
            t63 = (*out_edx);
            edx = t63;
        E_102e7d9d:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0x12u;
            l_74.f_0 = 0u;
            t64 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t64;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t64, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)0u);
            t65 = (*out_edx);
            edx = t65;
        E_102e7dad:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0xbu;
            l_74.f_0 = 0u;
            t66 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t66;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t66, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
            t67 = (*out_edx);
            edx = t67;
        E_102e7dbd:;
            l_6c.f_0 = 3u;
            l_70.f_0 = 0xdu;
            l_74.f_0 = 0u;
            t68 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t68;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t68, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
            t69 = (*out_edx);
            edx = t69;
        E_102e7dce:;
            l_6c.f_0 = 3u;
            l_70.f_0 = 0xeu;
            l_74.f_0 = 0u;
            t70 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t70;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t70, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
            t71 = (*out_edx);
            edx = t71;
        E_102e7ddf:;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0x18u;
            l_74.f_0 = 0u;
            t72 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t72;
            *out_edx = edx;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t72, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
            t73 = (*out_edx);
            edx = t73;
        E_102e7def:;
            t74 = ((struct o_102e7b1e_v299 *)esi)->f_18;
            l_6c.f_0 = 1u;
            if (t74 == 0u)
            {
                eax = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                ecx = (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8);
            E_102e7e2b:;
                l_70.f_0 = 0xfu;
                l_74.f_0 = eax;
                *out_edx = edx;
                XI_CALL_AT(-108, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0xfu);
                t80 = (*out_edx);
                edx = t80;
            E_102e7e34:;
                l_70.f_0 = 7u;
                l_74.f_0 = 0x19u;
                t81 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_78.f_0 = t81;
                *out_edx = edx;
                XI_CALL_AT(-108, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t81, (uintptr_t)0x19u, (uintptr_t)7u);
                t82 = (*out_edx);
                edx = t82;
            E_102e7e44:;
                l_70.f_0 = 0x7fu;
                l_74.f_0 = 0x18u;
                loc_70 = 0x7fu;
                loc_74 = 0x18u;
            }
            else
            {
                eax = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                ecx = (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8);
            E_102e7dfa:;
                l_70.f_0 = 0x1bu;
                l_74.f_0 = eax;
                *out_edx = edx;
                XI_CALL_AT(-108, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0x1bu);
                t75 = (*out_edx);
                edx = t75;
            E_102e7e03:;
                l_70.f_0 = 5u;
                l_74.f_0 = 0x13u;
                t76 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_78.f_0 = t76;
                *out_edx = edx;
                XI_CALL_AT(-108, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t76, (uintptr_t)0x13u, (uintptr_t)5u);
                t77 = (*out_edx);
                edx = t77;
            E_102e7e13:;
                l_70.f_0 = 6u;
                l_74.f_0 = 0x14u;
                t78 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_78.f_0 = t78;
                *out_edx = edx;
                XI_CALL_AT(-108, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t78, (uintptr_t)0x14u, (uintptr_t)6u);
                t79 = (*out_edx);
                edx = t79;
            E_102e7e23:;
                l_70.f_0 = 1u;
                l_74.f_0 = 0xabu;
                loc_70 = 1u;
                loc_74 = 0xabu;
            }
        E_102e7e48:;
            t83 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_78.f_0 = t83;
            *out_edx = edx;
            XI_CALL_AT(-116, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 1u, (uintptr_t)t83);
            t84 = (*out_edx);
            edx = t84;
        E_102e7e54:;
            t85 = arg_0x4;
            if (t85 != 0)
            {
            E_102e7f52:;
                ecx = (uintptr_t)(&((struct o_102e7b1e_v299 *)esi)->p_14);
            }
            else
            {
            E_102e7e5d:;
                l_78.f_0 = 0u;
                l_7c.f_0 = 0u;
                t86 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_80.f_0 = t86;
                *out_edx = edx;
                XI_CALL_AT(-116, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t86, (uintptr_t)0u, (uintptr_t)0u);
                t87 = (*out_edx);
                edx = t87;
            E_102e7e6b:;
                l_78.f_0 = 0u;
                l_7c.f_0 = 0u;
                l_80.f_0 = 0u;
                t88 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
                l_84.f_0 = t88;
                XI_CALL_AT(-116, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t88, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
            E_102e7e7a:;
                ecx = (uintptr_t)(&((struct o_102e7b1e_v299 *)esi)->p_10);
            }
        E_102e7e7d:;
            l_78.f_0 = ecx;
            t89 = (uintptr_t)((struct o_102e7b1e_v299 *)esi)->f_8;
            l_7c.f_0 = t89;
            *out_edx = (uintptr_t)(*((struct o_102e7b1e_v299 *)esi)->f_8);
            t90 = *((struct o_102e7b1e_v299 *)esi)->f_8;
            XI_CALL_AT(-104, (uintptr_t)t90->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)t89, (uintptr_t)ecx, (uintptr_t)l_74.f_0, (uintptr_t)l_70.f_0, (uintptr_t)l_6c.f_0);
            t91 = (*out_edx);
            edx = t91;
        E_102e7e8a:;
            t92 = arg_0x4;
            arg_0x4 = (uint32_t)t92 + 1u;
            t93 = arg_0x4;
            if ((uint32_t)t93 < 2u)
            {
                loc_4 = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
                loc_60 = l_60.f_0;
                loc_64 = l_64.f_0;
                loc_68 = l_68.f_0;
                goto L_102e7b4a;
            }
            loc_4 = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
            loc_68 = l_68.f_0;
        }
    E_102e7e97:;
        t94 = ((struct o_102e7b1e_v654 *)esi)->f_10;
        l_6c.f_0 = t94;
        t95 = (uintptr_t)((struct o_102e7b1e_v654 *)esi)->f_8;
        l_70.f_0 = t95;
        *out_edx = edx;
        XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v654 *)esi)->f_8)->f_dc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v654 *)esi)->f_8), (uintptr_t)0u, 2u, (uintptr_t)t95, (uintptr_t)t94);
        t96 = (*out_edx);
        edx = t96;
    E_102e7ea6:;
        t97 = ((struct o_102e7b1e_v665 *)esi)->f_14;
        l_6c.f_0 = t97;
        t98 = (uintptr_t)((struct o_102e7b1e_v665 *)esi)->f_8;
        l_70.f_0 = t98;
        *out_edx = edx;
        XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v665 *)esi)->f_8)->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v665 *)esi)->f_8), (uintptr_t)0u, 2u, (uintptr_t)t98, (uintptr_t)t97);
        t99 = (*out_edx);
        edx = t99;
    E_102e7eb5:;
        t100 = ((struct o_102e7b1e_v676 *)esi)->f_1c;
        if (t100 == 0u)
        {
        E_102e7ebe:;
            l_6c.f_0 = (uintptr_t)(&l_1c);
            t101 = (uintptr_t)((struct o_102e7b1e_v678 *)esi)->f_8;
            l_70.f_0 = t101;
            XI_CALL_AT(-104, (uintptr_t)(*((struct o_102e7b1e_v678 *)esi)->f_8)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e7b1e_v678 *)esi)->f_8), (uintptr_t)0u, 2u, (uintptr_t)t101, (uintptr_t)(&l_1c));
        E_102e7ece:;
            t102 = *((uint32_t *)&l_1c.p_8);
            t103 = *((uint32_t *)&l_1c.p_8);
            d104 = (double)g_1032961c;
            arg_0x4 = t102;
            if (((int32_t)t103) >= 0)
            {
                x1 = (double)((int32_t)((uint32_t)arg_0x4));
                x0 = d104;
            }
            else
            {
                x1 = (double)((int32_t)((uint32_t)arg_0x4));
                x0 = d104;
            E_102e7ee1:;
                x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
            }
        E_102e7ee7:;
            if (((int32_t)(*((uint32_t *)&l_1c.p_c))) >= 0)
            {
                x2 = (double)((int32_t)(*((uint32_t *)&l_1c.p_c)));
                x1 = xi_fr(pnx_fcw, x0 / x1);
            }
            else
            {
                x2 = (double)((int32_t)(*((uint32_t *)&l_1c.p_c)));
                x1 = xi_fr(pnx_fcw, x0 / x1);
            E_102e7ef3:;
                x2 = xi_fr(pnx_fcw, x2 + ((double)g_10345da4));
            }
        E_102e7ef9:;
            l_6c.f_0 = 0x10u;
            edi = (uintptr_t)(&l_5c);
            eax = 0u;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_6c.f_0 = (uintptr_t)(&l_5c);
            l_70.f_0 = 0x100u;
            t105 = ((struct o_102e7b1e_v678 *)esi)->f_8;
            l_74.f_0 = (uintptr_t)t105;
            arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x0 / x2)));
            d106 = (double)((float)xi_fr(pnx_fcw, x1 + x1));
            l_5c.f_0 = (float)((float)d106);
            d107 = (double)((float)xi_fr(pnx_fcw, (-x1) - x0));
            ((struct o_10005a40_v6653 *)&l_5c.p_30)->f_0 = (float)((float)d107);
            d108 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032c084));
            ((struct o_10005a40_v6653 *)&l_5c.p_14)->f_0 = (float)((float)((double)((float)d108)));
            d109 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + x0);
            ((struct o_10005a40_v6653 *)&l_5c.p_34)->f_0 = (float)((float)((double)((float)d109)));
            ((struct o_10005a40_v6653 *)&l_5c.p_3c)->f_0 = (float)((float)((double)((float)1.0)));
            *out_edx = (uintptr_t)(&l_5c);
            XI_CALL_AT(-104, (uintptr_t)(*t105)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*t105), (uintptr_t)0u, 3u, (uintptr_t)t105, (uintptr_t)0x100u, (uintptr_t)(&l_5c));
            t110 = (*out_edx);
            edx = t110;
        }
    E_102e7f46:;
        ((struct o_102e7b1e_v702 *)esi)->f_c = 1u;
        eax = 0u;
        ebx = l_68.f_0;
        loc_4 = ((struct o_100013c0_t3 *)&l_1c.p_18)->f_0;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
    }
    else
    {
    E_102e7b30:;
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_60 = in_esi;
        loc_64 = in_edi;
    }
E_102e7f4c:;
    *out_ebx = ebx;
    *out_esi = loc_60;
    *out_edi = loc_64;
    *out_ebp = loc_4;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_1c
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_Begin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) CD3DXSprite_Begin(((a0) == 0x102e7b30u ? 1u : (a0) == 0x102e7b3au ? 2u : (a0) == 0x102e7b47u ? 3u : (a0) == 0x102e7b4au ? 4u : (a0) == 0x102e7b56u ? 5u : (a0) == 0x102e7b72u ? 6u : (a0) == 0x102e7b7bu ? 7u : (a0) == 0x102e7bddu ? 8u : (a0) == 0x102e7befu ? 9u : (a0) == 0x102e7bf4u ? 10u : (a0) == 0x102e7c09u ? 11u : (a0) == 0x102e7c18u ? 12u : (a0) == 0x102e7c28u ? 13u : (a0) == 0x102e7c37u ? 14u : (a0) == 0x102e7c49u ? 15u : (a0) == 0x102e7c5bu ? 16u : (a0) == 0x102e7c6du ? 17u : (a0) == 0x102e7c7fu ? 18u : (a0) == 0x102e7c91u ? 19u : (a0) == 0x102e7ca3u ? 20u : (a0) == 0x102e7ca8u ? 21u : (a0) == 0x102e7cb7u ? 22u : (a0) == 0x102e7cc6u ? 23u : (a0) == 0x102e7cd5u ? 24u : (a0) == 0x102e7ce7u ? 25u : (a0) == 0x102e7cf9u ? 26u : (a0) == 0x102e7d09u ? 27u : (a0) == 0x102e7d1au ? 28u : (a0) == 0x102e7d2au ? 29u : (a0) == 0x102e7d3bu ? 30u : (a0) == 0x102e7d4cu ? 31u : (a0) == 0x102e7d5cu ? 32u : (a0) == 0x102e7d6bu ? 33u : (a0) == 0x102e7d7bu ? 34u : (a0) == 0x102e7d8cu ? 35u : (a0) == 0x102e7d9du ? 36u : (a0) == 0x102e7dadu ? 37u : (a0) == 0x102e7dbdu ? 38u : (a0) == 0x102e7dceu ? 39u : (a0) == 0x102e7ddfu ? 40u : (a0) == 0x102e7defu ? 41u : (a0) == 0x102e7dfau ? 42u : (a0) == 0x102e7e03u ? 43u : (a0) == 0x102e7e13u ? 44u : (a0) == 0x102e7e23u ? 45u : (a0) == 0x102e7e2bu ? 46u : (a0) == 0x102e7e34u ? 47u : (a0) == 0x102e7e44u ? 48u : (a0) == 0x102e7e48u ? 49u : (a0) == 0x102e7e54u ? 50u : (a0) == 0x102e7e5du ? 51u : (a0) == 0x102e7e6bu ? 52u : (a0) == 0x102e7e7au ? 53u : (a0) == 0x102e7e7du ? 54u : (a0) == 0x102e7e8au ? 55u : (a0) == 0x102e7e97u ? 56u : (a0) == 0x102e7ea6u ? 57u : (a0) == 0x102e7eb5u ? 58u : (a0) == 0x102e7ebeu ? 59u : (a0) == 0x102e7eceu ? 60u : (a0) == 0x102e7ee1u ? 61u : (a0) == 0x102e7ee7u ? 62u : (a0) == 0x102e7ef3u ? 63u : (a0) == 0x102e7ef9u ? 64u : (a0) == 0x102e7f46u ? 65u : (a0) == 0x102e7f4cu ? 66u : (a0) == 0x102e7f52u ? 67u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_102e7b1e_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
