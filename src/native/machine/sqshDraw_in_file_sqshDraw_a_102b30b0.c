/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b30b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_a_102b30b0.h"
#include "SqshTriStrip_ForEachTriangle_102abee0.h"
#include "game_compute_indirect_ah_102ac520.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqshDraw_in_file_sqshDraw_a_inner_step_102b67f0.h"
#include "sqshDraw_in_file_sqshDraw_a_inner_step_a_102b6720.h"
#include "sqshDraw_in_file_sqshDraw_a_inner_step_b_102b32e0.h"
#include "sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices_102b6890.h"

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
uintptr_t sqshDraw_in_file_sqshDraw_a_102b30b0(uint32_t self, uint32_t in_edx, uint32_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, struct o_102b30b0_6 *arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-284)))
#define l_110 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_102b30b0_v124 *)(uintptr_t)(xi_my + (-264)))
#define l_84 (*(struct o_102b30b0_v129 *)(uintptr_t)(xi_my + (-132)))
#else
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6146 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_100013c0_t3 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_1006bb60_0 l_11c;
    struct o_10005a40_v6146 l_110;
    struct o_10005a40_v6146 l_10c;
    struct o_102b30b0_v124 l_108;
    struct o_102b30b0_v129 l_84;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uintptr_t loc_130;
    uintptr_t loc_134;
    uintptr_t loc_138;
    int64_t q18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_120.f_0 = in_esi;
    if (arg_0x4->f_34 == 0)
    {
        eax = (uintptr_t)arg_0x4->f_34;
        ecx = self;
        goto L_102b32a4;
    }
    eax = (uintptr_t)arg_0x4->f_34;
    if (((struct o_102b30b0_v5 *)eax)->f_14 == 0)
    {
        ecx = ((struct o_102b30b0_v5 *)eax)->f_14;
        goto L_102b32a4;
    }
    ecx = ((struct o_102b30b0_v5 *)eax)->f_14;
    l_124.f_0 = in_ebx;
    l_128.f_0 = in_ebp;
    l_12c.f_0 = in_edi;
    l_130.f_0 = (uintptr_t)((struct o_102b30b0_v5 *)eax);
    reg_eax = (uintptr_t)((struct o_102b30b0_v5 *)eax);
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_12c.f_0 = in_edi;
        l_128.f_0 = in_ebp;
        t1 = (sqshDraw_in_file_sqshDraw_a_inner_step_b((struct o_102b32e0_0 *)((struct o_102b30b0_v5 *)eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    ((XI_AT(-304) sqgxShapeBegin(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg_0x8 == 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_102b3285;
    }
    ecx = t4;
    edx = t5;
    if (arg_0x8 == 1u)
    {
        goto L_102b3281;
    }
    if (arg_0x4->f_50 == 0u)
    {
        goto L_102b3242;
    }
    l_130.f_0 = (uintptr_t)(&l_84);
    reg_eax = (uintptr_t)(&l_84);
    *out_edx = edx;
    t6 = (sqshDraw_in_file_sqshDraw_a_inner_step_a((struct o_102b6720_0 *)(&l_84), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t7 = (*out_edx);
    l_134.f_0 = (uintptr_t)(&l_108);
    *out_ecx = (uintptr_t)(&l_108);
    *out_edx = t7;
    t8 = (sqshDraw_in_file_sqshDraw_a_inner_step((struct o_102b67f0_0 *)(&l_108), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_138.f_0 = (uintptr_t)arg_0x4;
    *out_ecx = t9;
    t11 = arg_0x4->f_48->f_0;
    t12 = (uintptr_t)arg_0x4->f_48;
    t13 = game_compute_indirect_ah((struct o_102ac520_0 *)arg_0x4);
    t14 = (*out_ecx);
    l_110.f_0 = (uint32_t)(t13 + 1u);
    t15 = (t13 * 2u) + 3u;
    *(&l_108.f_14) = t15;
    if (t11 == 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_102b3295;
    }
    ecx = t14;
    edx = t15;
    ebx = t11;
    ebp = t13 + 1u;
    edi = (uint32_t)t12 + 4u;
    loc_110 = t13 + 1u;
    l_10c.f_0 = ebx;
    loc_10c = ebx;
L_102b314a:;
    l_130.f_0 = (uintptr_t)(&l_108);
    if (((int32_t)((struct o_102b30b0_v85 *)edi)->f_0) <= 0)
    {
        ebx = ((struct o_102b30b0_v85 *)edi)->f_0;
        edi = (uintptr_t)(&((struct o_102b30b0_v85 *)edi)->p_4);
        *out_edx = edx;
        {
            l_12c.f_0 = l_12c.f_0;
            l_128.f_0 = l_128.f_0;
            (sqshDraw_in_file_sqshDraw_a_inner_step_b((struct o_102b32e0_0 *)(&l_108), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t24 = (*out_edx);
        l_11c.f_0 = ((struct o_102b30b0_v95 *)edi)->a_0[0];
        t25 = ((struct o_102b30b0_v95 *)edi)->a_0[1];
        ((struct o_100013c0_t3 *)&l_11c.p_8)->f_0 = t25;
        if (((int32_t)(-((uint32_t)ebx))) <= 2)
        {
            ecx = ((struct o_102b30b0_v95 *)edi)->a_0[0];
            edx = t24;
            ebx = -((uint32_t)ebx);
        }
        else
        {
            eax = t25;
            ebx = -((uint32_t)ebx);
            esi = 2u;
        L_102b31df:;
            if (((int32_t)(((uint32_t)esi) & 0x80000001u)) >= 0)
            {
                zf = (((uint32_t)esi) & 0x80000001u) == 0u;
            }
            else
            {
                edx = ((uint32_t)esi) & 0x80000001u;
                zf = (((((uint32_t)edx) - 1u) | 0xfffffffeu) + 1u) == 0u;
            }
            if (zf)
            {
                ((struct o_100013c0_t3 *)&l_11c.p_4)->f_0 = (uint32_t)eax;
            }
            else
            {
                l_11c.f_0 = (uint32_t)eax;
            }
            t26 = ((struct o_102b30b0_v95 *)edi)->a_0[(int32_t)((uint32_t)esi)];
            ((struct o_100013c0_t3 *)&l_11c.p_8)->f_0 = t26;
            l_130.f_0 = ebp;
            l_134.f_0 = (uintptr_t)(&l_11c);
            l_138.f_0 = (uintptr_t)(&l_84);
            l_13c.f_0 = (uintptr_t)(&l_108);
            *out_ecx = (uintptr_t)(&l_11c);
            *out_edx = (uintptr_t)(&l_84);
            {
                pnx_callee_eax = (uintptr_t)(&l_108);
                ((XI_AT(-320) sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(0u, ebp, (uintptr_t)(&l_108), (uintptr_t)(&l_84), (uintptr_t)(&l_11c), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)((uint32_t)ebx)))
            {
                esi = ((uint32_t)esi) + 1u;
                goto L_102b31db;
            }
            ecx = t27;
            edx = t28;
        }
    }
    else
    {
        ebx = ((struct o_102b30b0_v85 *)edi)->f_0;
        edi = (uintptr_t)(&((struct o_102b30b0_v85 *)edi)->p_4);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_12c.f_0 = l_12c.f_0;
            l_128.f_0 = l_128.f_0;
            (sqshDraw_in_file_sqshDraw_a_inner_step_b((struct o_102b32e0_0 *)(&l_108), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (((int32_t)((uint32_t)ebx)) <= 0)
        {
            ecx = t16;
            edx = t17;
        }
        else
        {
            edx = t17;
            q18 = (uint64_t)cow_mulu(0xaaaaaaabu, ((uint32_t)ebx) - 1u);
            ebp = (cow_qhi(q18) >> 1u) + 1u;
            esi = (uint32_t)edi + 8u;
        L_102b317a:;
            t19 = ((uint32_t *)esi)[-2];
            l_11c.f_0 = t19;
            t20 = ((uint32_t *)esi)[-1];
            ((struct o_100013c0_t3 *)&l_11c.p_4)->f_0 = t20;
            ((struct o_100013c0_t3 *)&l_11c.p_8)->f_0 = *((uint32_t *)esi);
            t21 = l_110.f_0;
            l_130.f_0 = t21;
            l_134.f_0 = (uintptr_t)(&l_11c);
            l_138.f_0 = (uintptr_t)(&l_84);
            l_13c.f_0 = (uintptr_t)(&l_108);
            *out_ecx = (uintptr_t)(&l_84);
            *out_edx = (uintptr_t)(&l_108);
            {
                pnx_callee_eax = (uintptr_t)(&l_11c);
                ((XI_AT(-320) sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(0u, t21, (uintptr_t)(&l_108), (uintptr_t)(&l_84), (uintptr_t)(&l_11c), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t22 = (*out_ecx);
            t23 = (*out_edx);
            if (((uint32_t)ebp) != 1u)
            {
                ebp = ((uint32_t)ebp) - 1u;
                esi = (uintptr_t)(((uint32_t *)esi) + (3));
                goto L_102b317a;
            }
            ecx = t22;
            edx = t23;
            ebp = l_110.f_0;
        }
    }
    t29 = (uint32_t)l_10c.f_0 - 1u;
    t30 = l_10c.f_0;
    l_10c.f_0 = t29;
    if (t30 != 1u)
    {
        edi = (((uint32_t)ebx) * 4u) + (uint32_t)edi;
        loc_110 = l_110.f_0;
        loc_10c = t29;
        goto L_102b314a;
    }
    eax = t29;
    *out_ebx = l_124.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_12c.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step((*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b31db:;
    eax = ((struct o_100013c0_t3 *)&l_11c.p_8)->f_0;
    goto L_102b31df;
L_102b3242:;
    if (arg_0x4->f_48->f_0 == 0)
    {
        eax = arg_0x4->f_48->f_0;
        goto L_102b3295;
    }
    eax = arg_0x4->f_48->f_0;
    esi = (uintptr_t)(((unsigned char *)(arg_0x4->f_48) + XI_BY(0x4, 0x8)));
    ebx = eax;
L_102b3250:;
    l_130.f_0 = (uintptr_t)(&((struct o_102b30b0_v207 *)esi)->a_4[0]);
    if (((int32_t)((struct o_102b30b0_v207 *)esi)->f_0) <= 0)
    {
        edi = ((struct o_102b30b0_v207 *)esi)->f_0;
        loc_130 = (uintptr_t)(&((struct o_102b30b0_v207 *)esi)->a_4[0]);
        esi = (uintptr_t)(&((struct o_102b30b0_v207 *)esi)->a_4[0]);
        l_134.f_0 = (uint32_t)(-(uint32_t)edi);
        l_138.f_0 = 5u;
        loc_134 = -(uint32_t)edi;
        edi = -(uint32_t)edi;
        loc_138 = 5u;
    }
    else
    {
        edi = ((struct o_102b30b0_v207 *)esi)->f_0;
        loc_130 = (uintptr_t)(&((struct o_102b30b0_v207 *)esi)->a_4[0]);
        esi = (uintptr_t)(&((struct o_102b30b0_v207 *)esi)->a_4[0]);
        l_134.f_0 = edi;
        l_138.f_0 = 4u;
        loc_134 = edi;
        loc_138 = 4u;
    }
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t31 = ((XI_AT(-316) sqgxContext_BatchIndices(0u, loc_138, (struct o_1028a820_2 *)((struct o_102b2f60_10 *)loc_130), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), loc_138, loc_134, (uintptr_t)((struct o_102b2f60_10 *)loc_130), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        ebx = (uint32_t)ebx - 1u;
        esi = ((uint32_t)edi * 4u) + (uint32_t)esi;
        goto L_102b3250;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
    *out_ebx = l_124.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_12c.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step((*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b3281:;
    l_130.f_0 = 3u;
    eax = arg_0x8 - 1u;
    loc_130 = 3u;
L_102b3287:;
    l_134.f_0 = (uintptr_t)c_102b3080;
    l_138.f_0 = (uintptr_t)arg_0x4;
    reg_eax = (uint32_t)eax;
    *out_ecx = ecx;
    {
        l_130.f_0 = loc_130;
        pnx_callee_eax = (uint32_t)reg_eax;
        t34 = ((XI_AT(-316) SqshTriStrip_ForEachTriangle_102abee0(edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)arg_0x4, (uintptr_t)c_102b3080, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
L_102b3295:;
    *out_ebx = l_124.f_0;
    *out_esi = l_120.f_0;
    *out_edi = l_12c.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step((*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
L_102b3285:;
    l_130.f_0 = 1u;
    eax = arg_0x8;
    loc_130 = 1u;
    goto L_102b3287;
L_102b32a4:;
    l_124.f_0 = 0x16fu;
    l_128.f_0 = (uintptr_t)(&g_103bfd88);
    l_12c.f_0 = (uintptr_t)(&g_103b379c);
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_128.f_0 = (uintptr_t)(&g_103bfd88);
        t37 = sq_debug_printf(-304, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_130.f_0 = (uintptr_t)(&g_103bfd80);
    l_134.f_0 = (uintptr_t)(&g_103beaa4);
    *out_edx = t39;
    {
        l_130.f_0 = (uintptr_t)(&g_103bfd80);
        t40 = sq_debug_printf(-312, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t41 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t41;
    return t40;
}

#undef sq_debug_printf
#undef l_108
#undef l_10c
#undef l_110
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw_a_102b30b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) sqshDraw_in_file_sqshDraw_a_102b30b0((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102b30b0_6 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
