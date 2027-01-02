/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4330 */
#define XI_TYPED
#include "fn_102a4330_102a4330.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "game_in_file_sqmoStreamChannel_b_102a4410.h"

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
uintptr_t fn_102a4330(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102a4330_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1027d1f0_v10 ***)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 ((struct o_1027d1f0_v10 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    uintptr_t l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_1027d1f0_v10 **l_10;
    uintptr_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_1027d1f0_v10 *arg_at_8[32];
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_8[0] = (struct o_1027d1f0_v10 *)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1027d1f0_3 *t11;
    struct o_1027d1f0_3 *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1027d1f0_v10 **t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a434b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a4356;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a436b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a4378;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a4385;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102a43a1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a43ac;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a43c1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a43d3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a43da;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_102a43e1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a43f5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a43ff;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c = in_edi;
    if (((int32_t)((struct o_102a4330_10 *)arg_0x4)->f_2c->f_3c->f_24) <= 0)
    {
        eax = (uintptr_t)((struct o_102a4330_10 *)arg_0x4)->f_2c->f_3c;
        ecx = ((struct o_102a4330_10 *)arg_0x4)->f_2c->f_3c->f_24;
        edx = in_edx;
        goto L_102a43e1;
    }
    eax = (uintptr_t)((struct o_102a4330_10 *)arg_0x4)->f_2c->f_3c;
    ecx = ((struct o_102a4330_10 *)arg_0x4)->f_2c->f_3c->f_24;
    esi = arg_0x4;
    edi = ((struct o_102a4330_10 *)arg_0x4)->f_24;
E_102a434b:;
    if (((int32_t)((struct o_102a4330_v90 *)eax)->f_1c) <= 0)
    {
        edx = ((struct o_102a4330_v90 *)eax)->f_1c;
        goto L_102a43e1;
    }
E_102a4356:;
    l_10 = arg_at_8;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = ecx;
    t1 = arg_0x8;
    l_1c = t1;
    *out_ecx = t1;
    *out_edx = (uintptr_t)(arg_at_8);
    {
        l_c = in_edi;
        t2 = (XI_AT(-32) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (struct o_10005a40_v6653 *)(arg_at_8), (uint8_t *)(&arg_at_4), (uintptr_t)(&arg_at_4), (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)(&arg_at_4), (*out_edi), (*out_esi), t1, ecx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102a436b:;
    if (((uint8_t)arg_0x4) == 0u)
    {
        ebx = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_102a43d3;
    }
    ebx = eax;
E_102a4378:;
    if (((struct o_102a4330_v118 *)esi)->f_2c->f_3c->f_28 == 0u)
    {
        eax = (uintptr_t)((struct o_102a4330_v118 *)esi)->f_2c->f_3c;
        ecx = ((struct o_102a4330_v118 *)esi)->f_2c->f_3c->f_28;
        edx = (uintptr_t)((struct o_102a4330_v118 *)esi)->f_2c;
        goto L_102a43d3;
    }
    eax = (uintptr_t)((struct o_102a4330_v118 *)esi)->f_2c->f_3c;
E_102a4385:;
    t5 = (struct o_1027d1f0_v10 **)XI_NARROW(((uint32_t)edi * 4u) + ((struct o_102a4330_v124 *)eax)->f_34);
    l_10 = t5;
    t6 = ((struct o_102a4330_8 *)esi)->f_1c;
    l_14.f_0 = (uintptr_t)t6;
    t7 = arg_0x8;
    l_18.f_0 = t7;
    l_1c = (uint32_t)((uint32_t)ebx + 1u);
    l_20.f_0 = (uintptr_t)((struct o_102a4330_8 *)esi);
    *out_eax = (uint32_t)ebx + 1u;
    *out_ecx = (uintptr_t)t6;
    *out_edx = t7;
    {
        l_18.f_0 = t7;
        l_14.f_0 = (uintptr_t)t6;
        l_10 = t5;
        l_c = l_c;
        t8 = (XI_AT(-36) game_in_file_sqmoStreamChannel_b(0u, ((void *)(*out_ecx)), (struct o_102a4410_2 *)((struct o_102a4330_8 *)esi), (uint32_t)ebx + 1u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = (uint32_t)edi << 2u;
    loc_18 = l_18.f_0;
E_102a43a1:;
    l_1c = eax;
    l_20.f_0 = ebx;
    l_24.f_0 = (uintptr_t)((struct o_102a4330_v118 *)esi);
    *out_eax = eax;
    {
        l_1c = eax;
        l_18.f_0 = loc_18;
        l_14.f_0 = l_14.f_0;
        l_10 = l_10;
        t11 = ((struct o_1027d1f0_3 *)(XI_AT(-40) game_in_file_sqmoStreamChannel_b(0u, ((void *)(*out_ecx)), (struct o_102a4410_2 *)((struct o_102a4330_v118 *)esi), ebx, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    eax = (uintptr_t)t11;
E_102a43ac:;
    l_20.f_0 = (uintptr_t)((struct o_1027d1f0_3 *)eax);
    t12 = (struct o_1027d1f0_3 *)XI_NARROW((uint32_t)edi + ((struct o_102a4330_v118 *)esi)->f_2c->f_3c->f_30);
    l_24.f_0 = (uintptr_t)t12;
    ((XI_AT(-40) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(l_18.f_0, l_14.f_0, (uintptr_t *)l_10, t12, ((struct o_1027d1f0_3 *)eax), (struct o_1027d1f0_3 *)l_1c, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)l_18.f_0), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_102a43c1:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c;
    return (uint32_t)edi + ((struct o_102a4330_v118 *)esi)->f_2c->f_3c->f_30;
L_102a43d3:;
E_102a43d3:;
    l_10 = ((struct o_1027d1f0_v10 **)ebx);
    l_14.f_0 = esi;
    *out_eax = eax;
    t13 = (uint32_t)(XI_AT(-24) game_in_file_sqmoStreamChannel_b(0u, ((void *)(*out_ecx)), (struct o_102a4410_2 *)esi, (uintptr_t)((struct o_1027d1f0_v10 **)ebx), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t13;
E_102a43da:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c;
    return eax;
L_102a43e1:;
E_102a43e1:;
    l_10 = (struct o_1027d1f0_v10 **)(intptr_t)0x1f2u;
    l_14.f_0 = (uintptr_t)(&g_103bd8d4);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bd8d4);
        t14 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102a43f5:;
    l_1c = (uintptr_t)(&g_103bb404);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bb404), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb404));
    }
E_102a43ff:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c;
    return 0u;
}

#undef sq_debug_printf
#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4330(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) fn_102a4330(((a0) == 0x102a434bu ? 1u : (a0) == 0x102a4356u ? 2u : (a0) == 0x102a436bu ? 3u : (a0) == 0x102a4378u ? 4u : (a0) == 0x102a4385u ? 5u : (a0) == 0x102a43a1u ? 6u : (a0) == 0x102a43acu ? 7u : (a0) == 0x102a43c1u ? 8u : (a0) == 0x102a43d3u ? 9u : (a0) == 0x102a43dau ? 10u : (a0) == 0x102a43e1u ? 11u : (a0) == 0x102a43f5u ? 12u : (a0) == 0x102a43ffu ? 13u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102a4330_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
