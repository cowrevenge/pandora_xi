/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292aa0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_10292aa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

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
struct o_10292aa0_v187 *SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(void *self, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d3;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_1027d1f0_3 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    struct o_1027d1f0_3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1027d1f0_3 *t16;
    struct o_10292aa0_v187 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    struct o_1027d1f0_3 *t8;
    struct o_1027d1f0_3 *t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if (((int32_t)((struct o_10292aa0_9 *)arg_0x4)->f_24) <= 0)
    {
        eax = ((struct o_10292aa0_9 *)arg_0x4)->f_24;
        ecx = (uintptr_t)self;
        goto L_10292b62;
    }
    eax = ((struct o_10292aa0_9 *)arg_0x4)->f_24;
    esi = arg_0x4;
    if (((int32_t)((struct o_10292aa0_9 *)esi)->f_1c) <= 0)
    {
        ecx = ((struct o_10292aa0_9 *)esi)->f_1c;
        goto L_10292b62;
    }
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = eax;
    l_1c.f_0 = arg2;
    *out_edx = (uintptr_t)(&arg_at_4);
    {
        l_c.f_0 = in_esi;
        t1 = (XI_AT(-32) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (struct o_10005a40_v6653 *)(&l_4), (uint8_t *)(&arg_at_4), arg2, (*out_ebx), (*out_edi), (*out_esi), in_fswx, arg2, (*out_edi), (*out_esi), arg2, eax, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    d3 = (double)xi_as_f32((uint32_t)arg2);
    d4 = (double)((struct o_10292aa0_9 *)esi)->f_58;
    if (!(d3 < d4))
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t2;
        ebx = t1;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t2;
        ebx = t1;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    }
    t5 = (uint8_t)arg_0x4;
    *(uint32_t *)&((struct o_10292aa0_9 *)esi)->f_58 = (uint32_t)arg2;
    if (((uint8_t)t5) == 0u)
    {
        goto L_10292b54;
    }
    if (((struct o_10292aa0_9 *)esi)->f_28 == 0u)
    {
        goto L_10292b54;
    }
    l_10.f_0 = in_edi;
    if (ebx != 0)
    {
        l_14.f_0 = (uint32_t)((uint32_t)ebx + 1u);
        l_18.f_0 = esi;
        *out_edx = (uint32_t)ebx + 1u;
        t9 = ((struct o_1027d1f0_3 *)(XI_AT(-28) sqmoKeyChannel_Sample(0u, arg2, (uint32_t)ebx + 1u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (struct o_10292dd0_11 *)(*out_ebx), (struct o_10292dd0_12 *)(*out_edi), (struct o_10292dd0_13 *)(*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        l_1c.f_0 = ebx;
        l_20.f_0 = esi;
        {
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = in_edi;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            l_4.f_0 = l_4.f_0;
            t12 = ((struct o_1027d1f0_3 *)(XI_AT(-36) sqmoKeyChannel_Sample(0u, (uintptr_t)t10, ebx, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (struct o_10292dd0_11 *)(*out_ebx), (struct o_10292dd0_12 *)(*out_edi), (struct o_10292dd0_13 *)(*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        eax = (uintptr_t)t12;
        edi = t9;
    }
    else
    {
        l_14.f_0 = ebx;
        l_18.f_0 = esi;
        *out_edx = edx;
        (XI_AT(-28) sqmoKeyChannel_Sample(0u, arg2, ebx, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (struct o_10292dd0_11 *)(*out_ebx), (struct o_10292dd0_12 *)(*out_edi), (struct o_10292dd0_13 *)(*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = ((void *)(*out_ecx));
        t7 = (*out_edx);
        l_1c.f_0 = 1u;
        l_20.f_0 = esi;
        {
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = in_edi;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            l_4.f_0 = l_4.f_0;
            t8 = ((struct o_1027d1f0_3 *)(XI_AT(-36) sqmoKeyChannel_Sample(0u, (uintptr_t)t6, 1u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (struct o_10292dd0_11 *)(*out_ebx), (struct o_10292dd0_12 *)(*out_edi), (struct o_10292dd0_13 *)(*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        eax = (uintptr_t)((struct o_10292aa0_9 *)esi)->f_3c;
        edi = t8;
    }
    t13 = ((struct o_10292aa0_9 *)esi)->f_4c;
    l_14.f_0 = t13;
    t14 = ((struct o_10292aa0_9 *)esi)->f_1c;
    l_18.f_0 = t14;
    t15 = l_4.f_0;
    l_1c.f_0 = t15;
    l_20.f_0 = (uintptr_t)edi;
    l_24.f_0 = (uintptr_t)((struct o_1027d1f0_3 *)eax);
    t16 = ((struct o_10292aa0_9 *)esi)->f_40;
    l_28.f_0 = (uintptr_t)t16;
    ((XI_AT(-44) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(t15, t14, (uintptr_t *)t13, t16, ((struct o_1027d1f0_3 *)eax), edi, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t15), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return (struct o_10292aa0_v187 *)((struct o_10292aa0_9 *)esi)->f_40;
L_10292b54:;
    l_10.f_0 = ebx;
    l_14.f_0 = esi;
    t17 = ((struct o_10292aa0_v187 *)(XI_AT(-24) sqmoKeyChannel_Sample(0u, arg2, ebx, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (struct o_10292dd0_11 *)(*out_ebx), (struct o_10292dd0_12 *)(*out_edi), (struct o_10292dd0_13 *)(*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    return t17;
L_10292b62:;
    l_10.f_0 = 0x21du;
    l_14.f_0 = (uintptr_t)(&g_103bb254);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bb254);
        t18 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_103bb404);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bb404), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb404));
    }
    return 0;
}

#undef sq_debug_printf
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a8) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
