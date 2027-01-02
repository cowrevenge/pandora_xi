/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b7c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqskSkeletonReadBinary_1027b7c0.h"
#include "SqQuat_Set_1027a740.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"
#include "sqIOReadItems_10292420.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqskBone_set_max_angle_102917b0.h"
#include "sqskBone_set_min_angle_102917a0.h"
#include "sqskBone_set_rotation_10291600.h"
#include "sqskBone_set_scale_10291610.h"
#include "sqskBone_set_translation_102915d0.h"
#include "sqskBuildBinary_shared_step_102916f0.h"
#include "sqskSkeletonNew_1027b5a0.h"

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
struct o_1027b7c0_v357 *sqskSkeletonReadBinary(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1027b5a0_v26 *machine_ebp, struct o_1027b7c0_12 *machine_ebx, uintptr_t machine_edi, struct o_1027b7c0_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(float *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(float *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_6c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-108)))
#define l_60 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    float l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    float l_8c;
    uint32_t l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct x_YmMcb l_6c;
    struct o_100be760_v3108 l_60;
    struct x_YmMcb l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d50;
    double d54;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_80;
    uintptr_t loc_84;
    uint32_t loc_88;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1027b5a0_v26 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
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
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    struct o_1027b7c0_v338 *t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_90.f_0;
            *out_ebx = l_90.f_0;
            goto E_1027b7d2;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_90.f_0;
            *out_ebx = l_90.f_0;
            goto E_1027b7fd;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_90.f_0;
            *out_ebx = l_90.f_0;
            goto E_1027b807;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_90.f_0;
            *out_ebx = l_90.f_0;
            goto E_1027b832;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1027b85b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1027b88b;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1027b8e5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1027b8ed;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1027b9a9;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1027b9c2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1027b9f6;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1027b9fa;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    if (arg1 != 0)
    {
        goto L_1027b7fd;
    }
E_1027b7d2:;
    l_94.f_0 = 0xd4u;
    l_98.f_0 = (uintptr_t)(&g_103b40ec);
    l_9c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_98.f_0 = (uintptr_t)(&g_103b40ec);
        t1 = sq_debug_printf(-160, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *(uint32_t *)&l_a0 = (uint32_t)(uintptr_t)(&g_103b424c);
    *out_ebx = arg1;
    {
        l_9c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-164, (uintptr_t)(&g_103b424c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b424c));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_1027b7fd:;
E_1027b7fd:;
    if (arg2 == 4u)
    {
        goto L_1027b832;
    }
E_1027b807:;
    l_94.f_0 = 0xdau;
    l_98.f_0 = (uintptr_t)(&g_103b40ec);
    l_9c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_98.f_0 = (uintptr_t)(&g_103b40ec);
        t4 = sq_debug_printf(-160, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *(uint32_t *)&l_a0 = (uint32_t)(uintptr_t)(&g_103b4228);
    *out_ebx = arg1;
    {
        l_9c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-164, (uintptr_t)(&g_103b4228), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4228));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_1027b832:;
E_1027b832:;
    l_94.f_0 = arg1;
    l_98.f_0 = 0x50u;
    l_9c.f_0 = 1u;
    *(uint32_t *)&l_a0 = (uint32_t)(uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = in_edx;
    {
        l_90.f_0 = in_ebx;
        *(uint32_t *)&l_8c = *(uint32_t *)&l_8c;
        l_88 = l_88;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        t7 = (uint32_t)(XI_AT(-164) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    l_a4.f_0 = arg1;
    l_a8.f_0 = 1u;
    l_ac.f_0 = 4u;
    l_b0.f_0 = (uintptr_t)(&l_8c);
    *out_ecx = (uintptr_t)(&l_8c);
    *out_edx = t8;
    {
        *(uint32_t *)&l_a0 = (uint32_t)(uintptr_t)(&l_50);
        l_9c.f_0 = 1u;
        l_98.f_0 = 0x50u;
        l_94.f_0 = arg1;
        l_90.f_0 = in_ebx;
        *(uint32_t *)&l_8c = *(uint32_t *)&l_8c;
        l_88 = l_88;
        (XI_AT(-180) sqIOReadItems((void *)((float *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_8c), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)(*(uint32_t *)&l_8c)) >= 0)
    {
        eax = *(uint32_t *)&l_8c;
        ecx = t9;
        edx = t10;
        goto L_1027b88b;
    }
    eax = *(uint32_t *)&l_8c;
    ecx = t9;
    edx = t10;
E_1027b85b:;
    l_94.f_0 = 0xe2u;
    l_98.f_0 = (uintptr_t)(&g_103b40ec);
    l_9c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_98.f_0 = (uintptr_t)(&g_103b40ec);
        t11 = sq_debug_printf(-160, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = *(uint32_t *)&l_8c;
    *(uint32_t *)&l_a0 = (uint32_t)t13;
    l_a4.f_0 = (uintptr_t)(&g_103b41fc);
    *out_ebx = arg1;
    {
        *(uint32_t *)&l_a0 = (uint32_t)t13;
        sq_debug_printf(-168, (uintptr_t)(&g_103b41fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41fc));
    }
    *out_ebx = l_90.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_1027b88b:;
E_1027b88b:;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    l_9c.f_0 = in_edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-160) sqskSkeletonNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027b5a0_v26 *)pnx_callee_eax));
    }
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    t17 = *(uint32_t *)&l_8c;
    *(uint32_t *)&l_a0 = (uint32_t)t17;
    l_a4.f_0 = (uintptr_t)t14;
    *out_eax = t17;
    *out_edx = t16;
    {
        l_9c.f_0 = in_edi;
        l_98.f_0 = in_esi;
        l_94.f_0 = in_ebp;
        l_90.f_0 = l_90.f_0;
        *(uint32_t *)&l_8c = *(uint32_t *)&l_8c;
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-168) SqskSkeleton_SetNodeCount(0u, ((void *)(*out_ecx)), (struct o_1027c4e0_2 *)t14, t17, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    l_a8.f_0 = 0xf0u;
    l_ac.f_0 = (uintptr_t)(&g_103b40ec);
    t20 = ((*(uint32_t *)&l_8c) << 4u) * 4u;
    l_b0.f_0 = t20;
    l_b4.f_0 = 1u;
    *out_ecx = t20;
    *out_edx = t19;
    t21 = *(uint32_t *)&l_8c;
    {
        l_a4.f_0 = l_a4.f_0;
        *(uint32_t *)&l_a0 = *(uint32_t *)&l_a0;
        l_9c.f_0 = in_edi;
        l_98.f_0 = in_esi;
        l_94.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-184) sqMemPoolAlloc(0u, 0xf0u, 1u, t20, (uintptr_t)(&g_103b40ec), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (uintptr_t)((void *)(*out_ecx));
    t24 = (uint32_t)(*out_edx);
    l_b8.f_0 = arg1;
    l_bc.f_0 = (uint32_t)((uint32_t)t21 << 4u);
    l_c0.f_0 = 4u;
    l_c4.f_0 = t22;
    l_7c.f_0 = t22;
    *out_edx = t24;
    {
        l_b4.f_0 = 1u;
        l_b0.f_0 = l_b0.f_0;
        l_ac.f_0 = (uintptr_t)(&g_103b40ec);
        l_a8.f_0 = 0xf0u;
        l_a4.f_0 = l_a4.f_0;
        *(uint32_t *)&l_a0 = *(uint32_t *)&l_a0;
        l_9c.f_0 = in_edi;
        (XI_AT(-200) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, t22, 4u, (uint32_t)t21 << 4u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t25 = (*out_edx);
    l_80.f_0 = 0u;
    if (((int32_t)(*(uint32_t *)&l_8c)) <= 0)
    {
        eax = 0u;
        ecx = *(uint32_t *)&l_8c;
        edx = t25;
        ebp = (uintptr_t)t14;
        esi = t22;
    }
    else
    {
        ebp = (uintptr_t)t14;
        esi = t22;
    E_1027b8e5:;
        l_84.f_0 = 0u;
        l_88 = 0u;
        loc_80 = 0u;
        loc_84 = 0u;
        loc_88 = 0u;
    L_1027b8ed:;
    E_1027b8ed:;
        t26 = ((struct o_1027b7c0_v243 *)esi)->f_8;
        *(uint32_t *)&l_a0 = (uint32_t)t26;
        t27 = ((struct o_1027b7c0_v243 *)esi)->f_4;
        l_a4.f_0 = t27;
        l_a8.f_0 = ((struct o_1027b7c0_v243 *)esi)->f_0;
        l_ac.f_0 = (uintptr_t)(&l_6c);
        *out_ecx = ((struct o_1027b7c0_v243 *)esi)->f_0;
        *out_edx = (uintptr_t)(&l_6c);
        t28 = ((struct o_1027b7c0_v243 *)esi)->f_0;
        t29 = ((struct o_1027b7c0_v250 *)ebp)->a_0[0].f_20;
        t30 = ((struct o_1027b7c0_v250 *)ebp)->a_0[0].f_24;
        {
            pnx_callee_eax = (*out_eax);
            (SqVec_SetXyz((struct o_10274690_0 *)(&l_6c), t28, t27, t26, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t31 = (uint32_t)(*out_ecx);
        t32 = (*out_edx);
        l_b0.f_0 = (uintptr_t)(&l_6c);
        l_b4.f_0 = (uint32_t)((uint32_t)loc_84 + (uint32_t)t30);
        sqskBone_set_translation((uint32_t)loc_84 + (uint32_t)t30, 0u);
        t33 = ((struct o_1027b7c0_v243 *)esi)->f_18;
        l_b8.f_0 = t33;
        t34 = ((struct o_1027b7c0_v243 *)esi)->f_14;
        l_bc.f_0 = t34;
        t35 = ((struct o_1027b7c0_v243 *)esi)->f_10;
        l_c0.f_0 = t35;
        t36 = ((struct o_1027b7c0_v243 *)esi)->f_c;
        l_c4.f_0 = t36;
        l_c8.f_0 = (uintptr_t)(&l_60);
        *out_ecx = t36;
        *out_edx = (uintptr_t)(&l_60);
        SqQuat_Set((struct o_1027a740_0 *)(&l_60), t36, t35, t34, t33);
        t37 = (uint32_t)(*out_ecx);
        t38 = (*out_edx);
        l_cc.f_0 = (uintptr_t)(&l_60);
        l_d0.f_0 = (uint32_t)((uint32_t)loc_84 + (uint32_t)t30);
        sqskBone_set_rotation((uint32_t)loc_84 + (uint32_t)t30, 0u, out_ecx);
        t39 = ((struct o_1027b7c0_v243 *)esi)->f_24;
        l_d4.f_0 = t39;
        t40 = ((struct o_1027b7c0_v243 *)esi)->f_20;
        l_d8.f_0 = t40;
        t41 = ((struct o_1027b7c0_v243 *)esi)->f_1c;
        l_dc.f_0 = t41;
        l_e0.f_0 = (uintptr_t)(&l_78);
        *out_eax = t41;
        *out_ecx = (uintptr_t)(&l_78);
        {
            pnx_callee_eax = (*out_eax);
            t42 = (SqVec_SetXyz((struct o_10274690_0 *)(&l_78), t41, t40, t39, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t43 = (*out_ecx);
        *(uint32_t *)&l_a0 = (uint32_t)(uintptr_t)(&l_78);
        l_a4.f_0 = (uint32_t)((uint32_t)loc_84 + (uint32_t)t30);
        *out_ecx = t43;
        *out_edx = (uintptr_t)(&l_78);
        t44 = sqskBone_set_scale((uint32_t)loc_84 + (uint32_t)t30, 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        l_a8.f_0 = (uintptr_t)(&((struct o_1027b7c0_v243 *)esi)->a_28[0]);
        l_ac.f_0 = (uint32_t)((uint32_t)loc_84 + (uint32_t)t30);
        *out_ecx = t45;
        *out_edx = t46;
        t47 = sqskBuildBinary_shared_step((struct o_102916f0_0 *)XI_NARROW((uint32_t)loc_84 + (uint32_t)t30), (struct o_102916f0_1 *)(&((struct o_1027b7c0_v243 *)esi)->a_28[0]));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        d50 = (double)((float)((double)((int32_t)((struct o_1027b7c0_v243 *)esi)->f_34)));
        l_a0 = (float)((float)d50);
        l_a4.f_0 = (uint32_t)((uint32_t)loc_84 + (uint32_t)t30);
        *out_ecx = t48;
        *out_edx = t49;
        t51 = (uint32_t)sqskBone_set_min_angle((struct o_10082090_0 *)XI_NARROW((uint32_t)loc_84 + (uint32_t)t30), cow_f2bits(d50));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        d54 = (double)((float)((double)((int32_t)((struct o_1027b7c0_v243 *)esi)->f_38)));
        l_a0 = (float)((float)d54);
        l_a4.f_0 = (uint32_t)((uint32_t)loc_84 + (uint32_t)t30);
        sqskBone_set_max_angle((struct o_10082080_0 *)XI_NARROW((uint32_t)loc_84 + (uint32_t)t30), cow_f2bits(d54));
        if (((int32_t)l_88) <= 0)
        {
            esi = (uintptr_t)(((unsigned char *)((struct o_1027b7c0_v243 *)esi) + XI_BY(0x3c, 0x48)));
        }
        else
        {
            ebx = loc_88 + (uint32_t)t29;
            esi = (uintptr_t)(((unsigned char *)((struct o_1027b7c0_v243 *)esi) + XI_BY(0x3c, 0x48)));
        E_1027b9a9:;
            *(uint32_t *)&l_a0 = (uint32_t)(uintptr_t)((struct o_1027b7c0_12 *)ebx);
            t55 = (struct o_1027b7c0_v338 *)XI_NARROW(((uint32_t)(*((uintptr_t *)esi)) * 0xf8u) + (uint32_t)((struct o_1027b7c0_v250 *)ebp)->a_0[0].f_20);
            l_a4.f_0 = (uintptr_t)t55;
            SqhiNode_AppendChild(t55, (struct o_10291f30_1 *)((struct o_1027b7c0_12 *)ebx));
        }
    E_1027b9c2:;
        t56 = l_80.f_0 + 1u;
        t57 = l_80.f_0;
        l_80.f_0 = t56;
        t58 = l_88 + 0xf8u;
        l_88 = t58;
        t59 = l_84.f_0 + 0x9cu;
        l_84.f_0 = t59;
        if (((int32_t)(t57 + 1u)) < ((int32_t)(*(uint32_t *)&l_8c)))
        {
            esi = (uint32_t)esi + 4u;
            loc_80 = t56;
            loc_84 = t59;
            loc_88 = t58;
            goto L_1027b8ed;
        }
        eax = t56;
        ecx = *(uint32_t *)&l_8c;
        edx = t59;
    E_1027b9f6:;
        esi = l_7c.f_0;
    }
E_1027b9fa:;
    *(uint32_t *)&l_a0 = 0x11bu;
    l_a4.f_0 = (uintptr_t)(&g_103b40ec);
    l_a8.f_0 = esi;
    (XI_AT(-172) sqMemFree(esi, (uintptr_t)(&g_103b40ec), 0x11bu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = l_9c.f_0;
    *out_ebp = l_94.f_0;
    return ((struct o_1027b7c0_v357 *)ebp);
}

#undef sq_debug_printf
#undef l_50
#undef l_60
#undef l_6c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeletonReadBinary(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) sqskSkeletonReadBinary(((a0) == 0x1027b7d2u ? 1u : (a0) == 0x1027b7fdu ? 2u : (a0) == 0x1027b807u ? 3u : (a0) == 0x1027b832u ? 4u : (a0) == 0x1027b85bu ? 5u : (a0) == 0x1027b88bu ? 6u : (a0) == 0x1027b8e5u ? 7u : (a0) == 0x1027b8edu ? 8u : (a0) == 0x1027b9a9u ? 9u : (a0) == 0x1027b9c2u ? 10u : (a0) == 0x1027b9f6u ? 11u : (a0) == 0x1027b9fau ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1027b5a0_v26 *)(uintptr_t)(a11), (struct o_1027b7c0_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_1027b7c0_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
