/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fbd40 */
#define XI_TYPED
#include "RecvMessage_100fbd40.h"
#include "RecvMessage_inner_step_100fc8e0.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: gcCheckBlack_wrapper */
#ifdef XI_JUDGE32
#include "gcCheckBlack_wrapper_100e0b20.h"
#ifdef XI_STACK
#define gcCheckBlack_wrapper(sp, a0, a2, a3, a4) (gcCheckBlack_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define gcCheckBlack_wrapper(sp, a0, a2, a3, a4) (gcCheckBlack_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void gcCheckBlack_wrapper(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcCheckBlack_wrapper(sp, ...) (gcCheckBlack_wrapper)(__VA_ARGS__)
#endif
/* not converted yet: fn_100fc8a0 */
#ifdef XI_JUDGE32
#include "fn_100fc8a0_100fc8a0.h"
#ifdef XI_STACK
#define fn_100fc8a0(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(fn_100fc8a0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_100fc8a0(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(fn_100fc8a0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_100fc8a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_100fc8a0(sp, ...) (fn_100fc8a0)(__VA_ARGS__)
#endif
uint32_t RecvMessage(struct o_100fbd40_0 *arg3, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100ecb30_v175 *)(uintptr_t)(xi_my + (-84)))
#else
    uintptr_t l_68;
    uintptr_t l_64;
    uintptr_t l_60;
    uint32_t l_5c;
    uintptr_t l_58;
    struct o_100ecb30_v175 l_54;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_54;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    void *t34;
    uintptr_t t35;
    uintptr_t t36;
    void *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uint32_t t45;
    void *t46;
    uintptr_t t47;
    struct x_menu_conf1 *t48;
    void *t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    void *t52;
    uintptr_t t53;
    uintptr_t t54;
    void *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58 = in_esi;
    l_5c = in_edi;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = arg3->f_a;
    *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)t1);
    if ((arg3->f_c & 0x10u) == 0u)
    {
        eax = ((((uint32_t)eax & 0xffff0000u) | t1) & 0xffffff00u) | arg3->f_c;
        edx = in_edx;
        goto L_100fbd7b;
    }
    eax = ((((uint32_t)eax & 0xffff0000u) | t1) & 0xffffff00u) | arg3->f_c;
    t2 = arg3->f_4;
    l_60 = t2;
    *out_eax = (uint32_t)eax;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = (gcCheckBlack_wrapper(-100, t2, out_eax, out_ecx, out_edx), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 1u)
    {
        eax = t3;
        edx = t5;
        goto L_100fbea8;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
L_100fbd7b:;
    l_60 = (uintptr_t)(&g_1036239c);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t6 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_1036239c), in_df, edx, 0u, out_ecx);
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        ecx = (uintptr_t)t7;
        edx = t8;
    }
    else
    {
        eax = t6;
        ecx = (uintptr_t)t7;
        edx = t8;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t9 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        l_54.f_0 = t9;
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        loc_54 = (uint32_t)t9;
    }
    l_60 = (uintptr_t)(&g_10362390);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t12 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362390), in_df, edx, 0u, out_ecx);
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t15 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        l_54.f_0 = t15;
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
        loc_54 = (uint32_t)t15;
    }
    l_60 = (uintptr_t)(&g_10362388);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t18 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362388), in_df, edx, 0u, out_ecx);
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (t18 == 0)
    {
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
    }
    else
    {
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t21 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t22 = ((void *)(*out_ecx));
        t23 = (*out_edx);
        (&l_54.a_c[0])[0] = t21;
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
    }
    l_60 = (uintptr_t)(&g_10362380);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t24 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362380), in_df, edx, 0u, out_ecx);
    t25 = ((void *)(*out_ecx));
    t26 = (*out_edx);
    if (t24 == 0)
    {
        eax = t24;
        ecx = (uintptr_t)t25;
        edx = t26;
    }
    else
    {
        eax = t24;
        ecx = (uintptr_t)t25;
        edx = t26;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t27 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t28 = ((void *)(*out_ecx));
        t29 = (*out_edx);
        *(&l_54.a_c[1]) = t27;
        eax = t27;
        ecx = (uintptr_t)t28;
        edx = t29;
    }
    l_60 = (uintptr_t)(&g_10362378);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t30 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362378), in_df, edx, 0u, out_ecx);
    t31 = ((void *)(*out_ecx));
    t32 = (*out_edx);
    if (t30 == 0)
    {
        eax = t30;
        ecx = (uintptr_t)t31;
        edx = t32;
    }
    else
    {
        eax = t30;
        ecx = (uintptr_t)t31;
        edx = t32;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t33 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t34 = ((void *)(*out_ecx));
        t35 = (*out_edx);
        *(&l_54.a_c[2]) = t33;
        eax = t33;
        ecx = (uintptr_t)t34;
        edx = t35;
    }
    l_60 = (uintptr_t)(&g_10362370);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t36 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362370), in_df, edx, 0u, out_ecx);
    t37 = ((void *)(*out_ecx));
    t38 = (*out_edx);
    if (t36 == 0)
    {
        eax = t36;
        ecx = (uintptr_t)t37;
        edx = t38;
    }
    else
    {
        eax = t36;
        ecx = (uintptr_t)t37;
        edx = t38;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t39 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t40 = ((void *)(*out_ecx));
        t41 = (*out_edx);
        *(&l_54.a_c[3]) = t39;
        eax = t39;
        ecx = (uintptr_t)t40;
        edx = t41;
    }
    l_60 = (uintptr_t)(&g_10362368);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t42 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362368), in_df, edx, 0u, out_ecx);
    t43 = ((void *)(*out_ecx));
    t44 = (*out_edx);
    if (t42 == 0)
    {
        eax = t42;
        ecx = (uintptr_t)t43;
        edx = t44;
    }
    else
    {
        eax = t42;
        ecx = (uintptr_t)t43;
        edx = t44;
        l_60 = eax;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t45 = ((XI_AT(-100) fn_103128b2(eax, out_ecx)), 0u);
        t46 = ((void *)(*out_ecx));
        t47 = (*out_edx);
        *((uint8_t *)&l_54.p_50) = (uint8_t)((uint8_t)t45);
        eax = t45;
        ecx = (uintptr_t)t46;
        edx = t47;
    }
    l_60 = (uintptr_t)(&g_10362360);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t48 = ((struct x_menu_conf1 *)fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362360), in_df, edx, 0u, out_ecx));
    t49 = ((void *)(*out_ecx));
    t50 = (*out_edx);
    if (t48 == 0)
    {
        eax = (uintptr_t)t48;
        ecx = (uintptr_t)t49;
        edx = t50;
    }
    else
    {
        eax = (uintptr_t)t48;
        ecx = (uintptr_t)t49;
        l_60 = 0x18u;
        l_64 = (uintptr_t)((struct x_menu_conf1 *)eax);
        l_68 = (uintptr_t)((&l_54.a_c[5]));
        *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
        *out_edx = (uintptr_t)((&l_54.a_c[5]));
        t51 = (uint32_t)RecvMessage_inner_step((uintptr_t)((void *)ecx), (&l_54.a_c[5]), ((struct x_menu_conf1 *)eax), 0x18u);
        t52 = ((void *)(*out_ecx));
        t53 = (*out_edx);
        eax = t51;
        ecx = (uintptr_t)t52;
        edx = t53;
    }
    l_60 = (uintptr_t)(&g_10362358);
    l_64 = (uintptr_t)(&arg3->p_d);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t54 = fn_100fc8a0(-104, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg3->p_d), (uintptr_t)(&g_10362358), in_df, edx, 0u, out_ecx);
    t55 = ((void *)(*out_ecx));
    t56 = (*out_edx);
    if (t54 == 0)
    {
        eax = t54;
        edx = t56;
    }
    else
    {
        eax = t54;
        ecx = (uintptr_t)t55;
        edx = t56;
        l_60 = 0x18u;
        l_64 = eax;
        l_68 = (uintptr_t)((&l_54.a_c[11]));
        *out_eax = (uintptr_t)((&l_54.a_c[11]));
        *out_edx = edx;
        t57 = RecvMessage_inner_step((uintptr_t)((void *)ecx), (&l_54.a_c[11]), (struct x_menu_conf1 *)eax, 0x18u);
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    }
    l_60 = (uintptr_t)(&l_54);
    *out_eax = eax;
    *out_edx = edx;
    t59 = system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
L_100fbea8:;
    *out_esi = l_58;
    *out_edi = l_5c;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef system_message_show_formatted
#undef gcCheckBlack_wrapper
#undef fn_100fc8a0
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) RecvMessage((struct o_100fbd40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
