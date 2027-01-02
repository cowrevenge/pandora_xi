/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294890 */
#define XI_TYPED
#include "sqmoFrameChannelSave_10294890.h"
#include "sqIOWrite_10292200.h"
#include "sqmoUtilReadChannelData_1027d300.h"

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
void sqmoFrameChannelSave(void *self, struct o_10294890_1 *arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-112)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_n23005 l_70;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct x_YmMcb l_50;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d6;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    void *t8;
    void *t9;
    l_54.f_0 = in_esi;
    if (arg_0x8 != 0)
    {
        esi = arg_0x8;
        goto L_102948c2;
    }
    l_58.f_0 = 0x24du;
    l_5c.f_0 = (uintptr_t)(&g_103bb558);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb558);
        t1 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_64.f_0 = (uintptr_t)(&g_103bb514);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103bb514), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb514));
    }
    return;
L_102948c2:;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_edi;
    l_64.f_0 = esi;
    l_68.f_0 = 1u;
    *(&l_70.f_4) = 4u;
    l_70.f_0 = (uintptr_t)(&arg_at_8);
    arg_0x8 = 4u;
    (XI_AT(-116) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg_at_8), 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = arg1->f_24;
    l_64.f_0 = t4;
    t5 = arg1->f_1c;
    l_68.f_0 = t5;
    d6 = (double)arg1->f_20;
    *(double *)((unsigned char *)&l_70) = (double)d6;
    t7 = (uint32_t)arg_0x8;
    l_74.f_0 = t7;
    l_78.f_0 = (uintptr_t)(&g_103bb638);
    l_7c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)(&l_50);
    {
        l_74.f_0 = t7;
        l_70.f_0 = (uint32_t)cow_dlo(d6);
        *(&l_70.f_4) = (uint32_t)cow_dhi(d6);
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-128, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103bb638), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103bb638)));
    }
    t8 = ((void *)(*out_ecx));
    l_80.f_0 = esi;
    l_84.f_0 = 0x50u;
    l_88.f_0 = 1u;
    l_8c.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)t8;
    *out_edx = (uintptr_t)(&l_50);
    (XI_AT(-144) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&l_50), 1u, 0x50u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    l_90.f_0 = esi;
    l_94.f_0 = 1u;
    l_98.f_0 = 4u;
    l_9c.f_0 = (uintptr_t)(&arg1->f_20);
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    (XI_AT(-160) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_20), 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (uintptr_t)((void *)(*out_ecx));
    t12 = (*out_edx);
    l_a0.f_0 = esi;
    l_a4.f_0 = 1u;
    l_a8.f_0 = 4u;
    l_ac.f_0 = (uintptr_t)(&arg1->f_1c);
    (XI_AT(-176) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_1c), 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = arg1->f_34;
    l_64.f_0 = t13;
    t14 = arg1->f_1c;
    l_68.f_0 = t14;
    t15 = arg1->f_24;
    *(&l_70.f_4) = t15;
    t16 = arg1->f_2c;
    l_70.f_0 = t16;
    ((XI_AT(-116) sqmoUtilReadChannelData(((void *)(*out_ecx)), (uintptr_t *)t13, t14, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, t16, t15, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    l_74.f_0 = esi;
    t17 = arg1->f_1c;
    l_78.f_0 = t17;
    l_7c.f_0 = 4u;
    t18 = arg1->f_34;
    l_80.f_0 = t18;
    *out_ecx = t17;
    *out_edx = t18;
    (XI_AT(-132) sqIOWrite(0u, (void *)(*out_ecx), esi, t18, 4u, t17, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (uintptr_t)((void *)(*out_ecx));
    t20 = (*out_edx);
    l_84.f_0 = esi;
    l_88.f_0 = 1u;
    l_8c.f_0 = 4u;
    l_90.f_0 = (uintptr_t)(&arg1->f_24);
    *out_edx = t20;
    (XI_AT(-148) sqIOWrite(0u, ((void *)(*out_ecx)), esi, (uintptr_t)(&arg1->f_24), 4u, 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_edx);
    l_94.f_0 = esi;
    t22 = (uint32_t)arg1->f_24 * (uint32_t)arg1->f_1c;
    l_98.f_0 = t22;
    l_9c.f_0 = 4u;
    t23 = arg1->f_2c;
    l_a0.f_0 = t23;
    (XI_AT(-164) sqIOWrite(0u, ((void *)(*out_ecx)), esi, t23, 4u, t22, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1027d6e0_3 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

#undef sq_debug_printf
#undef fn_10312031
#undef arg_at_8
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
#undef l_7c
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
#define sqmoFrameChannelSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) sqmoFrameChannelSave((void *)(uintptr_t)(a0), (struct o_10294890_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
