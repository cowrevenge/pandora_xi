/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293a20 */
#define XI_TYPED
#include "sqmoPlaybackChannelSave_10293a20.h"
#include "sqIOWrite_10292200.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void sqmoPlaybackChannelSave(void *self, struct o_10293a20_1 *arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_n23004 *)(uintptr_t)(xi_my + (-128)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-112)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6146 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_100013c0_t3 l_84;
    struct o_n23004 l_80;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_n23005 l_70;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct x_YmMcb l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d4;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10293a20_v260 *t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t9;
    l_5c.f_0 = in_esi;
    if (arg_0x8 != 0)
    {
        esi = arg_0x8;
        goto L_10293a52;
    }
    l_60.f_0 = 0x525u;
    l_64.f_0 = (uintptr_t)(&g_103bb254);
    l_68.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_64.f_0 = (uintptr_t)(&g_103bb254);
        t1 = sq_debug_printf(-108, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *(&l_70.f_4) = (uintptr_t)(&g_103bb514);
    {
        l_68.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-112, (uintptr_t)(&g_103bb514), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb514));
    }
    return;
L_10293a52:;
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_ebp;
    l_68.f_0 = in_edi;
    *(&l_70.f_4) = esi;
    l_70.f_0 = 1u;
    l_74.f_0 = 4u;
    l_78.f_0 = (uintptr_t)(&l_58);
    l_58.f_0 = 3u;
    (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&l_58), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    d4 = (double)arg1->f_30;
    *(double *)((unsigned char *)&l_70) = (double)d4;
    t5 = arg1->f_34 != 0;
    l_54.f_0 = t5;
    t6 = arg1->f_24;
    l_74.f_0 = t6;
    t7 = arg1->f_1c;
    l_78.f_0 = t7;
    d8 = (double)arg1->f_20;
    *(double *)((unsigned char *)&l_80) = (double)d8;
    l_84.f_0 = 3u;
    l_88.f_0 = (uintptr_t)(&g_103bb4d4);
    l_8c.f_0 = (uintptr_t)(&l_50);
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = 3u;
    *out_edx = (uintptr_t)(&l_50);
    {
        l_84.f_0 = 3u;
        l_80.f_0 = (uint32_t)cow_dlo(d8);
        *(&l_80.f_4) = (uint32_t)cow_dhi(d8);
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-144, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103bb4d4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103bb4d4)));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    l_90.f_0 = esi;
    l_94.f_0 = 0x50u;
    l_98.f_0 = 1u;
    l_9c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    (XI_AT(-160) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&l_50), 1u, 0x50u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    l_a0.f_0 = esi;
    l_a4.f_0 = 1u;
    l_a8.f_0 = 4u;
    l_ac.f_0 = (uintptr_t)(&arg1->f_20);
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    (XI_AT(-176) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_20), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    *(&l_70.f_4) = esi;
    l_70.f_0 = 1u;
    l_74.f_0 = 4u;
    l_78.f_0 = (uintptr_t)(&arg1->f_1c);
    *out_ecx = (uintptr_t)t13;
    *out_edx = t14;
    (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_1c), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    *(&l_80.f_4) = esi;
    l_80.f_0 = 1u;
    l_84.f_0 = 4u;
    l_88.f_0 = (uintptr_t)(&arg1->f_24);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    (XI_AT(-140) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_24), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    l_8c.f_0 = esi;
    l_90.f_0 = 1u;
    l_94.f_0 = 4u;
    l_98.f_0 = (uintptr_t)(&arg1->f_30);
    *out_edx = t18;
    (XI_AT(-156) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_30), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    l_9c.f_0 = esi;
    l_a0.f_0 = 1u;
    l_a4.f_0 = 4u;
    l_a8.f_0 = (uintptr_t)(&l_54);
    *out_edx = t19;
    (XI_AT(-172) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&l_54), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    if (l_54.f_0 == 0u)
    {
        ecx = l_54.f_0;
        edi = (uint32_t)arg1->f_24 * (uint32_t)arg1->f_1c;
        *(&l_70.f_4) = esi;
        l_70.f_0 = edi;
        l_74.f_0 = 4u;
        t35 = arg1->f_2c;
        l_78.f_0 = t35;
        *out_edx = t35;
        (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), esi, t35, 4u, edi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t36 = (*out_edx);
        edx = t36;
    }
    else
    {
        eax = arg1->f_1c;
        ecx = l_54.f_0;
        edx = t20;
        arg_0x8 = 0u;
        if (((int32_t)eax) <= 0)
        {
            goto L_10293b9f;
        }
    L_10293b25:;
        *(&l_70.f_4) = esi;
        l_70.f_0 = 1u;
        l_74.f_0 = 4u;
        t21 = (uintptr_t)(&arg1->f_34[(int32_t)((uint32_t)arg_0x8)]->f_8);
        l_78.f_0 = t21;
        *out_edx = (uintptr_t)arg1->f_34;
        t22 = (uintptr_t)arg1->f_34;
        t23 = arg1->f_34[(int32_t)((uint32_t)arg_0x8)];
        (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), esi, t21, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t24 = (*out_edx);
        *(&l_80.f_4) = esi;
        l_80.f_0 = 1u;
        l_84.f_0 = 4u;
        l_88.f_0 = (uintptr_t)(&t23->p_c);
        *out_ecx = (uintptr_t)(&t23->p_c);
        (XI_AT(-140) sqIOWrite(0u, (void *)(*out_ecx), esi, (uintptr_t)(&t23->p_c), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t25 = ((void *)(*out_ecx));
        l_8c.f_0 = esi;
        l_90.f_0 = 1u;
        l_94.f_0 = 4u;
        l_98.f_0 = (uintptr_t)(&t23->p_10);
        *out_ecx = (uintptr_t)t25;
        *out_edx = (uintptr_t)(&t23->p_10);
        (XI_AT(-156) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&t23->p_10), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t26 = (uintptr_t)((void *)(*out_ecx));
        t27 = (*out_edx);
        l_9c.f_0 = esi;
        l_a0.f_0 = 1u;
        l_a4.f_0 = 4u;
        l_a8.f_0 = (uintptr_t)t23;
        *out_edx = t27;
        (XI_AT(-172) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)t23, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t28 = (*out_edx);
        *(&l_70.f_4) = esi;
        t29 = t23->f_8;
        l_70.f_0 = t29;
        l_74.f_0 = 1u;
        t30 = t23->f_4;
        l_78.f_0 = t30;
        *out_edx = t28;
        (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), esi, t30, 1u, t29, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t31 = (*out_edx);
        t32 = ((uint32_t)arg_0x8) + 1u;
        t33 = arg1->f_1c;
        t34 = (uint32_t)arg_0x8;
        arg_0x8 = t32;
        if (((int32_t)(t34 + 1u)) < ((int32_t)t33))
        {
            ecx = t33;
            goto L_10293b25;
        }
        edx = t31;
    }
L_10293b9f:;
    *(&l_70.f_4) = esi;
    t37 = arg1->f_1c;
    l_70.f_0 = t37;
    l_74.f_0 = 4u;
    t38 = arg1->f_4c;
    l_78.f_0 = t38;
    (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), esi, t38, 4u, t37, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = l_60.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_68.f_0;
    *out_ebp = l_64.f_0;
    return;
}

#undef sq_debug_printf
#undef fn_10312031
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_70
#undef l_74
#undef l_78
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoPlaybackChannelSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) sqmoPlaybackChannelSave((void *)(uintptr_t)(a0), (struct o_10293a20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
