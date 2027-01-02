/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c000 */
#define XI_TYPED
#include "sqskIOSaveFile_in_file_sqskSkeleton_1027c000.h"
#include "sqIOWrite_10292200.h"
#include "sq_vec3_copy_wrapper_a_102916d0.h"
#include "sq_vec3_copy_wrapper_b_10291620.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_102917e0.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a_102917c0.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b_10291730.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c_1027c970.h"
#include "vec4_copy_wrapper_b_102916b0.h"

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
void sqskIOSaveFile_in_file_sqskSkeleton(void *self, struct o_1027c000_1 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_1026e110_v1 *)(uintptr_t)(xi_my + (-132)))
#define l_78 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-120)))
#define l_6c (*(struct o_1026e110_v1 *)(uintptr_t)(xi_my + (-108)))
#define l_60 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10001520_v178 l_90;
    struct o_10001520_v178 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_1026e110_v1 l_84;
    struct o_10003640_1 l_78;
    struct o_1026e110_v1 l_6c;
    struct x_YmMcb l_60;
    struct o_10001520_v178 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_98;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10001520_v178 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t4;
    void *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1027c000_v105 *t9;
    l_9c.f_0 = in_ebx;
    l_a0.f_0 = in_ebp;
    l_a4.f_0 = in_esi;
    l_a8.f_0 = in_edi;
    if (arg2 != 0)
    {
        goto L_1027c043;
    }
    l_ac.f_0 = 0x1d1u;
    l_b0.f_0 = (uintptr_t)(&g_103b40ec);
    l_b4.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_b0.f_0 = (uintptr_t)(&g_103b40ec);
        t1 = sq_debug_printf(-184, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_b8.f_0 = (uintptr_t)(&g_103b43e4);
    {
        l_b4.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-188, (uintptr_t)(&g_103b43e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b43e4));
    }
    return;
L_1027c043:;
    l_ac.f_0 = arg2;
    l_b0.f_0 = 1u;
    l_b4.f_0 = 4u;
    l_b8.f_0 = (uintptr_t)(&l_88);
    l_88.f_0 = 0x10004u;
    (XI_AT(-188) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_88), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    edi = (uintptr_t)(&l_50);
    eax = 0u;
    ecx = 0x14u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = arg1->f_28;
    l_bc.f_0 = t4;
    l_c0.f_0 = 4u;
    l_c4.f_0 = (uintptr_t)(&g_103b43bc);
    l_c8.f_0 = (uintptr_t)(&l_50);
    *out_ebx = arg2;
    *out_ecx = t4;
    *out_edx = (uintptr_t)(&l_50);
    {
        l_c0.f_0 = 4u;
        l_bc.f_0 = t4;
        l_b8.f_0 = (uintptr_t)(&l_88);
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-204, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103b43bc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103b43bc)));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    l_cc.f_0 = arg2;
    l_d0.f_0 = 0x50u;
    l_d4.f_0 = 1u;
    l_d8.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    (XI_AT(-220) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_50), 1u, 0x50u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    l_dc.f_0 = arg2;
    l_e0.f_0 = 1u;
    l_e4.f_0 = 4u;
    l_e8.f_0 = (uintptr_t)(&arg1->f_28);
    (XI_AT(-236) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&arg1->f_28), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int32_t)arg1->f_28) <= 0)
    {
        goto L_1027c201;
    }
    l_98.f_0 = 0u;
    ebp = 0u;
    edi = 0u;
    loc_98 = 0u;
L_1027c0c7:;
    t9 = (struct o_1027c000_v105 *)XI_NARROW(((uint32_t)edi) + arg1->f_20);
    l_ac.f_0 = (uintptr_t)t9;
    l_b0.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = loc_98;
    t10 = arg1->f_24;
    t11 = sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c((struct o_1027c970_0 *)arg1, (struct o_1027c970_1 *)t9);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    l_94.f_0 = t11;
    if (t11 != 0xffffffffu)
    {
        eax = t11;
        ecx = t12;
        esi = loc_98 + t10;
        goto L_1027c0f7;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = loc_98 + t10;
    if (((uint32_t)edi) != 0u)
    {
        goto L_1027c1df;
    }
L_1027c0f7:;
    l_ac.f_0 = (uintptr_t)(&l_84);
    l_b0.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_84);
    (sq_vec3_copy_wrapper_b(esi, &l_84, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_b4.f_0 = (uintptr_t)(&l_60);
    l_b8.f_0 = esi;
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (vec4_copy_wrapper_b(esi, (uintptr_t)(&l_60), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t20 = (*out_edx);
    l_bc.f_0 = (uintptr_t)(&l_6c);
    l_c0.f_0 = esi;
    *out_ecx = (uintptr_t)(&l_6c);
    t21 = (sq_vec3_copy_wrapper_a(esi, &l_6c, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t22 = (*out_ecx);
    l_c4.f_0 = (uintptr_t)(&l_78);
    l_c8.f_0 = esi;
    *out_ecx = t22;
    *out_edx = (uintptr_t)(&l_78);
    {
        pnx_callee_eax = (*out_eax);
        (sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b((struct o_1004e8d0_v9712 *)esi, (struct o_1000d950_0 *)(&l_78), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_cc.f_0 = (uintptr_t)(&l_8c);
    l_d0.f_0 = esi;
    *out_eax = (uintptr_t)(&l_8c);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a((struct o_10046070_v371 *)esi, (struct o_100013c0_t3 *)(&l_8c), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t26 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&l_90);
    l_d8.f_0 = esi;
    *out_ecx = (uintptr_t)(&l_90);
    sqskIOSaveFile_in_file_sqskSkeleton_shared_step((struct o_10082080_0 *)esi, (struct o_100013c0_t3 *)(&l_90));
    t27 = ((struct o_10001520_v178 *)(*out_ecx));
    l_dc.f_0 = arg2;
    l_e0.f_0 = 3u;
    l_e4.f_0 = 4u;
    l_e8.f_0 = (uintptr_t)(&l_84);
    *out_ecx = (uintptr_t)t27;
    *out_edx = (uintptr_t)(&l_84);
    (XI_AT(-236) sqIOWrite(0u, (void *)((struct o_10001520_v178 *)(*out_ecx)), arg2, (uintptr_t)(&l_84), 4u, 3u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (uintptr_t)((void *)(*out_ecx));
    t29 = (*out_edx);
    l_ac.f_0 = arg2;
    l_b0.f_0 = 4u;
    l_b4.f_0 = 4u;
    l_b8.f_0 = (uintptr_t)(&l_60);
    *out_edx = t29;
    (XI_AT(-188) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_60), 4u, 4u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_edx);
    l_bc.f_0 = arg2;
    l_c0.f_0 = 3u;
    l_c4.f_0 = 4u;
    l_c8.f_0 = (uintptr_t)(&l_6c);
    *out_ecx = (uintptr_t)(&l_6c);
    (XI_AT(-204) sqIOWrite(0u, (void *)((struct o_1026e110_v1 *)(*out_ecx)), arg2, (uintptr_t)(&l_6c), 4u, 3u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = ((void *)(*out_ecx));
    l_cc.f_0 = arg2;
    l_d0.f_0 = 3u;
    l_d4.f_0 = 4u;
    l_d8.f_0 = (uintptr_t)(&l_78);
    *out_ecx = (uintptr_t)t31;
    *out_edx = (uintptr_t)(&l_78);
    (XI_AT(-220) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_78), 4u, 3u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_dc.f_0 = arg2;
    l_e0.f_0 = 1u;
    l_e4.f_0 = 4u;
    l_e8.f_0 = (uintptr_t)(&l_8c);
    *out_edx = t33;
    (XI_AT(-236) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_8c), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    l_ac.f_0 = arg2;
    l_b0.f_0 = 1u;
    l_b4.f_0 = 4u;
    l_b8.f_0 = (uintptr_t)(&l_90);
    *out_ecx = (uintptr_t)(&l_90);
    (XI_AT(-188) sqIOWrite(0u, (void *)((struct o_10001520_v178 *)(*out_ecx)), arg2, (uintptr_t)(&l_90), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = (uintptr_t)((void *)(*out_ecx));
    l_bc.f_0 = arg2;
    l_c0.f_0 = 1u;
    l_c4.f_0 = 4u;
    l_c8.f_0 = (uintptr_t)(&l_94);
    (XI_AT(-204) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_94), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = l_98.f_0 + 0x9cu;
    l_98.f_0 = t36;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg1->f_28))
    {
        ebp = (uint32_t)ebp + 1u;
        edi = ((uint32_t)edi) + 0xf8u;
        loc_98 = t36;
        goto L_1027c0c0;
    }
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_1027c0c0:;
    goto L_1027c0c7;
L_1027c1df:;
    l_ac.f_0 = 0x1eau;
    l_b0.f_0 = (uintptr_t)(&g_103b40ec);
    l_b4.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_b0.f_0 = (uintptr_t)(&g_103b40ec);
        t14 = sq_debug_printf(-184, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_b8.f_0 = ebp;
    l_bc.f_0 = (uintptr_t)(&g_103b4388);
    {
        l_b8.f_0 = ebp;
        sq_debug_printf(-192, (uintptr_t)(&g_103b4388), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4388));
    }
L_1027c201:;
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
}

#undef sq_debug_printf
#undef fn_10312031
#undef l_50
#undef l_60
#undef l_6c
#undef l_78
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
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile_in_file_sqskSkeleton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) sqskIOSaveFile_in_file_sqskSkeleton((void *)(uintptr_t)(a0), (struct o_1027c000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
