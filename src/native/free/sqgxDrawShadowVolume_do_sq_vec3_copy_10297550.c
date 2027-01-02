/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297550 */
#define XI_TYPED
#include "sqgxDrawShadowVolume_do_sq_vec3_copy_10297550.h"
#include "sq_vec3_copy_10274670.h"

void sqgxDrawShadowVolume_do_sq_vec3_copy(struct o_10297550_0 *arg4, uint32_t arg5, struct o_10297550_2 *arg1, struct o_10297550_3 *arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6653 l_28;
    struct x_YmMcb l_24;
    struct x_YmMcb l_1c;
    struct x_YmMcb l_18;
    struct x_YmMcb l_c;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    struct o_10297550_10 *ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t100;
    uintptr_t t101;
    struct o_1026e110_v1 *t102;
    uint32_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t106;
    struct o_1026e110_v1 *t107;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1026e110_v1 *t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_1026e110_v1 *t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1026e110_v1 *t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    struct o_1026e110_v1 *t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1026e110_v1 *t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    struct o_1026e110_v1 *t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t50;
    uintptr_t t51;
    struct o_1026e110_v1 *t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    struct o_1026e110_v1 *t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t60;
    uintptr_t t61;
    struct o_1026e110_v1 *t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    struct o_1026e110_v1 *t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t70;
    uintptr_t t71;
    struct o_1026e110_v1 *t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    struct o_1026e110_v1 *t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t80;
    uintptr_t t81;
    struct o_1026e110_v1 *t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    struct o_1026e110_v1 *t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_1026e110_v1 *t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    struct o_1026e110_v1 *t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    if (arg5 != 0u)
    {
        ecx = (uintptr_t)(&l_1c);
        edx = 0u;
        ebx = ((struct o_10297550_10 *)arg_0x18);
    L_102975cb:;
        d8 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)arg1 + 8 + ((int32_t)(arg2->a_0[(int32_t)edx])) * 12))) - ((double)ebx->f_8)));
        l_28.f_0 = (float)((float)d8);
        t9 = arg2->a_0[(int32_t)edx];
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)arg1 + ((int32_t)(arg2->a_0[(int32_t)edx])) * 12))) - ((double)ebx->f_0)) * ((double)arg_0x1c)) + ((double)(*(float *)((unsigned char *)arg1 + ((int32_t)(arg2->a_0[(int32_t)edx])) * 12))));
        d11 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)arg1 + 4 + ((int32_t)(arg2->a_0[(int32_t)edx])) * 12))) - ((double)ebx->f_4));
        ((float *)ecx)[-2] = (float)((float)d10);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * ((double)arg_0x1c)) + ((double)(*(float *)((unsigned char *)arg1 + 4 + ((int32_t)t9) * 12))));
        ((float *)ecx)[-1] = (float)((float)d12);
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)arg_0x1c)) + ((double)(*(float *)((unsigned char *)arg1 + 8 + ((int32_t)t9) * 12))));
        *((float *)ecx) = (float)((float)d13);
        if (((int32_t)(edx + 1u)) < 3)
        {
            ecx = (uintptr_t)(((float *)ecx) + (3));
            edx = edx + 1u;
            goto L_102975cb;
        }
    }
    else
    {
        t1 = *(uint32_t *)&((struct o_10297550_10 *)arg_0x18)->f_8;
        *(uint32_t *)&l_28.f_0 = t1;
        d2 = xi_fr(pnx_fcw, ((double)((struct o_10297550_10 *)arg_0x18)->f_0) * ((double)arg_0x1c));
        d3 = (double)((struct o_10297550_10 *)arg_0x18)->f_4;
        arg_0x18 = xi_as_u32((float)((float)d2));
        eax = (uintptr_t)(&l_1c);
        edx = 0u;
        x1 = xi_fr(pnx_fcw, cow_bits2f(t1) * ((double)arg_0x1c));
        x0 = xi_fr(pnx_fcw, d3 * ((double)arg_0x1c));
    L_10297592:;
        t4 = arg2->a_0[(int32_t)edx];
        d5 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x18)) + ((double)(*(float *)((unsigned char *)arg1 + ((int32_t)(arg2->a_0[(int32_t)edx])) * 12))));
        ((float *)eax)[-2] = (float)((float)d5);
        d6 = xi_fr(pnx_fcw, x0 + ((double)(*(float *)((unsigned char *)arg1 + 4 + ((int32_t)t4) * 12))));
        ((float *)eax)[-1] = (float)((float)d6);
        d7 = xi_fr(pnx_fcw, x1 + ((double)(*(float *)((unsigned char *)arg1 + 8 + ((int32_t)t4) * 12))));
        *((float *)eax) = (float)((float)d7);
        if (((int32_t)(edx + 1u)) < 3)
        {
            eax = (uintptr_t)(((float *)eax) + (3));
            edx = edx + 1u;
            goto L_10297592;
        }
    }
    eax = 0u;
L_10297619:;
    t14 = *(uint32_t *)((unsigned char *)arg1 + ((int32_t)(arg2->a_0[(int32_t)((uint32_t)eax)])) * 12);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_140->a_0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_144)].f_0 = t14;
    t15 = *(uint32_t *)((unsigned char *)arg1 + 4 + ((int32_t)(arg2->a_0[(int32_t)((uint32_t)eax)])) * 12);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_140->a_0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_144)].f_4 = t15;
    t16 = *(uint32_t *)((unsigned char *)arg1 + 8 + ((int32_t)(arg2->a_0[(int32_t)((uint32_t)eax)])) * 12);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_140->a_0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_144)].f_8 = t16;
    t17 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t17;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10297619;
    }
    l_40.f_0 = in_ebp;
    if (arg3 != arg4->f_0)
    {
        t18 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t19 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t20 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t18;
        t21 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)(arg2->a_0[0])) * 12));
        l_44.f_0 = t21;
        t22 = (struct o_1026e110_v1 *)XI_NARROW((t19 * 0xcu) + (uint32_t)t20);
        l_48.f_0 = (uintptr_t)t22;
        sq_vec3_copy((struct o_10274670_0 *)t22, (struct o_1010b4a0_v134 *)t21);
        t23 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t24 = g_1099d200;
        t25 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t26 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t24)->f_144 = t23;
        l_4c.f_0 = (uintptr_t)(&l_24);
        t27 = (struct o_1026e110_v1 *)XI_NARROW((t25 * 0xcu) + (uint32_t)t26);
        l_50.f_0 = (uintptr_t)t27;
        sq_vec3_copy((struct o_10274670_0 *)t27, (struct o_1010b4a0_v134 *)(&l_24));
        t28 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t29 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t30 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t28;
        t31 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)(arg2->a_0[1])) * 12));
        l_54.f_0 = t31;
        t32 = (struct o_1026e110_v1 *)XI_NARROW((t29 * 0xcu) + (uint32_t)t30);
        l_58.f_0 = (uintptr_t)t32;
        sq_vec3_copy((struct o_10274670_0 *)t32, (struct o_1010b4a0_v134 *)t31);
        t33 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t34 = g_1099d200;
        t35 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t36 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t34)->f_144 = t33;
        l_5c.f_0 = (uintptr_t)(&l_18);
        t37 = (struct o_1026e110_v1 *)XI_NARROW((t35 * 0xcu) + (uint32_t)t36);
        l_60.f_0 = (uintptr_t)t37;
        sq_vec3_copy((struct o_10274670_0 *)t37, (struct o_1010b4a0_v134 *)(&l_18));
        t38 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t39 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t40 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t38;
        t41 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)(arg2->a_0[1])) * 12));
        l_64.f_0 = t41;
        t42 = (struct o_1026e110_v1 *)XI_NARROW((t39 * 0xcu) + (uint32_t)t40);
        l_68.f_0 = (uintptr_t)t42;
        sq_vec3_copy((struct o_10274670_0 *)t42, (struct o_1010b4a0_v134 *)t41);
        t43 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t44 = g_1099d200;
        t45 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t46 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t44)->f_144 = t43;
        l_6c.f_0 = (uintptr_t)(&l_24);
        t47 = (struct o_1026e110_v1 *)XI_NARROW((t45 * 0xcu) + (uint32_t)t46);
        l_70.f_0 = (uintptr_t)t47;
        sq_vec3_copy((struct o_10274670_0 *)t47, (struct o_1010b4a0_v134 *)(&l_24));
    }
    if (arg3 != arg4->f_4)
    {
        t48 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t49 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t50 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t48;
        t51 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)(arg2->a_0[1])) * 12));
        l_44.f_0 = t51;
        t52 = (struct o_1026e110_v1 *)XI_NARROW((t49 * 0xcu) + (uint32_t)t50);
        l_48.f_0 = (uintptr_t)t52;
        sq_vec3_copy((struct o_10274670_0 *)t52, (struct o_1010b4a0_v134 *)t51);
        t53 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t54 = g_1099d200;
        t55 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t56 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t54)->f_144 = t53;
        l_4c.f_0 = (uintptr_t)(&l_18);
        t57 = (struct o_1026e110_v1 *)XI_NARROW((t55 * 0xcu) + (uint32_t)t56);
        l_50.f_0 = (uintptr_t)t57;
        sq_vec3_copy((struct o_10274670_0 *)t57, (struct o_1010b4a0_v134 *)(&l_18));
        t58 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t59 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t60 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t58;
        t61 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)arg2->f_8)) * 12));
        l_54.f_0 = t61;
        t62 = (struct o_1026e110_v1 *)XI_NARROW((t59 * 0xcu) + (uint32_t)t60);
        l_58.f_0 = (uintptr_t)t62;
        sq_vec3_copy((struct o_10274670_0 *)t62, (struct o_1010b4a0_v134 *)t61);
        t63 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t64 = g_1099d200;
        t65 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t66 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t64)->f_144 = t63;
        l_5c.f_0 = (uintptr_t)(&l_c);
        t67 = (struct o_1026e110_v1 *)XI_NARROW((t65 * 0xcu) + (uint32_t)t66);
        l_60.f_0 = (uintptr_t)t67;
        sq_vec3_copy((struct o_10274670_0 *)t67, (struct o_1010b4a0_v134 *)(&l_c));
        t68 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t69 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t70 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t68;
        t71 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)arg2->f_8)) * 12));
        l_64.f_0 = t71;
        t72 = (struct o_1026e110_v1 *)XI_NARROW((t69 * 0xcu) + (uint32_t)t70);
        l_68.f_0 = (uintptr_t)t72;
        sq_vec3_copy((struct o_10274670_0 *)t72, (struct o_1010b4a0_v134 *)t71);
        t73 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t74 = g_1099d200;
        t75 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t76 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t74)->f_144 = t73;
        l_6c.f_0 = (uintptr_t)(&l_18);
        t77 = (struct o_1026e110_v1 *)XI_NARROW((t75 * 0xcu) + (uint32_t)t76);
        l_70.f_0 = (uintptr_t)t77;
        sq_vec3_copy((struct o_10274670_0 *)t77, (struct o_1010b4a0_v134 *)(&l_18));
    }
    if (arg3 != arg4->f_8)
    {
        t78 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t79 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t80 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t78;
        t81 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)arg2->f_8)) * 12));
        l_40.f_0 = t81;
        t82 = (struct o_1026e110_v1 *)XI_NARROW((t79 * 0xcu) + (uint32_t)t80);
        l_44.f_0 = (uintptr_t)t82;
        sq_vec3_copy((struct o_10274670_0 *)t82, (struct o_1010b4a0_v134 *)t81);
        t83 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t84 = g_1099d200;
        t85 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t86 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t84)->f_144 = t83;
        l_48.f_0 = (uintptr_t)(&l_c);
        t87 = (struct o_1026e110_v1 *)XI_NARROW((t85 * 0xcu) + (uint32_t)t86);
        l_4c.f_0 = (uintptr_t)t87;
        sq_vec3_copy((struct o_10274670_0 *)t87, (struct o_1010b4a0_v134 *)(&l_c));
        t88 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t89 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t90 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t88;
        t91 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)(arg2->a_0[0])) * 12));
        l_50.f_0 = t91;
        t92 = (struct o_1026e110_v1 *)XI_NARROW((t89 * 0xcu) + (uint32_t)t90);
        l_54.f_0 = (uintptr_t)t92;
        sq_vec3_copy((struct o_10274670_0 *)t92, (struct o_1010b4a0_v134 *)t91);
        t93 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t94 = g_1099d200;
        t95 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t96 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t94)->f_144 = t93;
        l_58.f_0 = (uintptr_t)(&l_24);
        t97 = (struct o_1026e110_v1 *)XI_NARROW((t95 * 0xcu) + (uint32_t)t96);
        l_5c.f_0 = (uintptr_t)t97;
        sq_vec3_copy((struct o_10274670_0 *)t97, (struct o_1010b4a0_v134 *)(&l_24));
        t98 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t99 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t100 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = t98;
        t101 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)(arg2->a_0[0])) * 12));
        l_60.f_0 = t101;
        t102 = (struct o_1026e110_v1 *)XI_NARROW((uint32_t)t100 + (t99 * 0xcu));
        l_64.f_0 = (uintptr_t)t102;
        sq_vec3_copy((struct o_10274670_0 *)t102, (struct o_1010b4a0_v134 *)t101);
        t103 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 + 1u;
        t104 = g_1099d200;
        t105 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_144;
        t106 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_140;
        ((struct o_1024d2e0_v104 *)t104)->f_144 = t103;
        l_68.f_0 = (uintptr_t)(&l_c);
        t107 = (struct o_1026e110_v1 *)XI_NARROW((t105 * 0xcu) + (uint32_t)t106);
        l_6c.f_0 = (uintptr_t)t107;
        sq_vec3_copy((struct o_10274670_0 *)t107, (struct o_1010b4a0_v134 *)(&l_c));
    }
    return;
}

#undef l_18
#undef l_1c
#undef l_24
#undef l_28
#undef l_34
#undef l_38
#undef l_3c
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDrawShadowVolume_do_sq_vec3_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqgxDrawShadowVolume_do_sq_vec3_copy((struct o_10297550_0 *)(uintptr_t)(a0), (a1), (struct o_10297550_2 *)(uintptr_t)(a2), (struct o_10297550_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14)))
