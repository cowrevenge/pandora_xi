/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294320 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_10294320.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"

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
struct o_1027d1f0_v10 **SqmoFrameChannel_in_file_sqmoFrameChannel_b(uint32_t pnx_entry, void *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10294320_6 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1027d1f0_v10 ***)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 ((struct o_1027d1f0_v10 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uintptr_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_1027d1f0_v10 **l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_1027d1f0_v10 *arg_at_8[32];
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_8[0] = (struct o_1027d1f0_v10 *)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1027d1f0_3 *t11;
    uintptr_t t12;
    struct o_1027d1f0_3 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1027d1f0_v10 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_1029432d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_10294334;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294349;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294356;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029435d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10294374;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029437f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029438c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10294395;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1029439c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4.f_0;
            *out_edi = l_8;
            *out_esi = l_4.f_0;
            goto E_102943a2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102943b6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102943c0;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8 = in_edi;
    if (((int32_t)((struct o_10294320_8 *)arg_0x4)->f_24) <= 0)
    {
        eax = ((struct o_10294320_8 *)arg_0x4)->f_24;
        ecx = (uintptr_t)self;
        goto L_102943a2;
    }
    eax = ((struct o_10294320_8 *)arg_0x4)->f_24;
    esi = arg_0x4;
E_1029432d:;
    if (((int32_t)((struct o_101bae30_0 *)esi)->f_1c) <= 0)
    {
        ecx = ((struct o_101bae30_0 *)esi)->f_1c;
        goto L_102943a2;
    }
E_10294334:;
    l_c = arg_at_8;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    l_14.f_0 = eax;
    t1 = arg_0x8;
    l_18 = t1;
    *out_ecx = (uintptr_t)(arg_at_8);
    *out_edx = (uintptr_t)(&arg_at_4);
    {
        l_8 = in_edi;
        t2 = (XI_AT(-28) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (struct o_10005a40_v6653 *)(arg_at_8), (uint8_t *)(&arg_at_4), t1, reg_ebx, (*out_edi), (*out_esi), 0u, t1, (*out_edi), (*out_esi), t1, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10294349:;
    if (((uint8_t)arg_0x4) == 0u)
    {
        edi = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_10294395;
    }
    edi = eax;
E_10294356:;
    if (((struct o_10294320_v100 *)esi)->f_28 == 0u)
    {
        eax = ((struct o_10294320_v100 *)esi)->f_28;
        goto L_10294395;
    }
E_1029435d:;
    t5 = ((struct o_10294320_v102 *)esi)->f_34;
    l_c = t5;
    t6 = ((struct o_10294320_v102 *)esi)->f_1c;
    l_10.f_0 = t6;
    t7 = arg_0x8;
    l_14.f_0 = t7;
    l_18 = (uint32_t)((uint32_t)edi + 1u);
    l_1c.f_0 = (uintptr_t)((struct o_10294320_v102 *)esi);
    *out_eax = t7;
    *out_ecx = (uint32_t)edi + 1u;
    *out_edx = t6;
    {
        l_14.f_0 = t7;
        l_10.f_0 = t6;
        l_c = t5;
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-32) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)((struct o_10294320_v102 *)esi), (uint32_t)edi + 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_14 = l_14.f_0;
E_10294374:;
    l_18 = eax;
    l_1c.f_0 = edi;
    l_20.f_0 = (uintptr_t)((struct o_1027e1f0_v341 *)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_18 = eax;
        l_14.f_0 = loc_14;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-36) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)((struct o_1027e1f0_v341 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027d1f0_3 *)pnx_callee_eax));
    }
    t12 = (*out_ecx);
    eax = (uintptr_t)t11;
    ecx = t12;
E_1029437f:;
    l_1c.f_0 = (uintptr_t)((struct o_1027d1f0_3 *)eax);
    t13 = ((struct o_10294320_v146 *)esi)->f_30;
    l_20.f_0 = (uintptr_t)t13;
    ((XI_AT(-36) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(l_14.f_0, l_10.f_0, (uintptr_t *)l_c, t13, ((struct o_1027d1f0_3 *)eax), (struct o_1027d1f0_3 *)l_18, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)l_14.f_0), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_1029438c:;
    *out_esi = l_4.f_0;
    *out_edi = l_8;
    return ((struct o_10294320_v159 *)esi)->f_30;
L_10294395:;
E_10294395:;
    l_c = ((struct o_1027d1f0_v10 **)edi);
    l_10.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-20) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)esi, (uintptr_t)((struct o_1027d1f0_v10 **)edi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t14;
E_1029439c:;
    *out_esi = l_4.f_0;
    *out_edi = l_8;
    return (struct o_1027d1f0_v10 **)eax;
L_102943a2:;
E_102943a2:;
    l_c = (struct o_1027d1f0_v10 **)(intptr_t)0x10eu;
    l_10.f_0 = (uintptr_t)(&g_103bb558);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bb558);
        t15 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102943b6:;
    l_18 = (uintptr_t)(&g_103bb404);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-28, (uintptr_t)(&g_103bb404), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb404));
    }
E_102943c0:;
    *out_esi = l_4.f_0;
    *out_edi = l_8;
    return 0;
}

#undef sq_debug_printf
#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) SqmoFrameChannel_in_file_sqmoFrameChannel_b(((a0) == 0x1029432du ? 1u : (a0) == 0x10294334u ? 2u : (a0) == 0x10294349u ? 3u : (a0) == 0x10294356u ? 4u : (a0) == 0x1029435du ? 5u : (a0) == 0x10294374u ? 6u : (a0) == 0x1029437fu ? 7u : (a0) == 0x1029438cu ? 8u : (a0) == 0x10294395u ? 9u : (a0) == 0x1029439cu ? 10u : (a0) == 0x102943a2u ? 11u : (a0) == 0x102943b6u ? 12u : (a0) == 0x102943c0u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10294320_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
