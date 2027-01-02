/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294fb0 */
#define XI_TYPED
#include "game_do_vec4_copy_10294fb0.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "SqQuat_Negate_1027af10.h"
#include "SqQuat_Set_1027a740.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "vec4_copy_1027a720.h"

void game_do_vec4_copy(void *self, struct o_100be760_v3108 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_100be760_v3108 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d10;
    double d13;
    double d18;
    double d2;
    double d22;
    double d25;
    double d3;
    double d30;
    double d5;
    double d7;
    double d8;
    uint32_t eax;
    uintptr_t ecx;
    struct o_100be760_v3108 *edi;
    uintptr_t edx;
    struct o_100be760_v3108 *esi;
    double loc_4_f;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100be760_v3108 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uintptr_t t20;
    struct o_100be760_v3108 *t21;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100be760_v3108 *t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t6;
    struct o_100be760_v3108 *t9;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) + ((double)xi_as_f32(arg_0x14))));
    d2 = fabs(xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) + ((double)xi_as_f32(arg_0x14))));
    if (!(d2 < g_10340b18))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, g_10340b18, (*pnx_top), 0u, in_fswx));
        loc_4_f = d1;
        goto L_10294ff8;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, g_10340b18, (*pnx_top), 0u, in_fswx));
    arg_0x14 = 0u;
    arg_0x10 = 0u;
    arg_0xc = 0u;
    arg_0x8 = 0u;
    SqQuat_Set((struct o_1027a740_0 *)arg_0x4, arg_0x8, (uint32_t)arg_0xc, (uint32_t)arg_0x10, arg_0x14);
    return;
    return;
L_10294ff8:;
    d3 = fabs((double)xi_as_f32((uint32_t)arg_0x10));
    if (!(d3 < g_10340b18))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, g_10340b18, (*pnx_top), 0u, in_fswx));
        goto L_10295021;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, g_10340b18, (*pnx_top), 0u, in_fswx));
    t4 = (uintptr_t)((struct o_100be760_v3108 *)arg_0xc);
    (vec4_copy((struct o_1000f790_1 *)arg1, (struct o_1000f790_1 *)t4), 0u);
    return;
L_10295021:;
    d5 = fabs((double)arg_0x14);
    if (!(d5 < g_10340b18))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, g_10340b18, (*pnx_top), 0u, in_fswx));
        goto L_1029504a;
    }
    t6 = (uintptr_t)((struct o_100be760_v3108 *)arg_0x8);
    (vec4_copy((struct o_1000f790_1 *)arg1, (struct o_1000f790_1 *)t6), 0u);
    return;
L_1029504a:;
    d7 = (double)xi_as_f32((uint32_t)arg_0x10);
    d8 = (double)arg_0x14;
    if (!(d7 < d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx));
        goto L_102950c5;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx));
    t9 = ((struct o_100be760_v3108 *)arg_0xc);
    d10 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d10));
    if (!(d10 < ((double)g_103295d8)))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = t9;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        esi = t9;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (SqQuat_Negate((struct o_1005ed30_2 *)esi), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        d13 = (double)xi_as_f32((uint32_t)arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)(-d13)));
        ecx = t11;
        edx = t12;
    }
    t14 = ((struct o_100be760_v3108 *)arg_0x8);
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)t14, (struct o_1005ed30_2 *)esi, pnx_st, pnx_top, 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    if (!(d18 < ((double)g_103295d8)))
    {
        ecx = t16;
        edi = t14;
    }
    else
    {
        eax = (t15 & 0xffff0000u) | ((uint16_t)xi_fsw(d18, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ecx = t16;
        edx = t17;
        edi = t14;
        *out_ecx = ecx;
        (SqQuat_Negate((struct o_1005ed30_2 *)esi), 0u);
        t19 = (*out_ecx);
        ecx = t19;
    }
    t20 = (uint32_t)arg_0x10;
    ((XI_AT(-32) SceneCamera_do__CIacos(0u, (struct o_1005ed30_2 *)arg1, (uintptr_t)esi, (uintptr_t)edi, t20, in_edi, (struct o_100be760_v3108 *)in_esi, (struct o_100be760_v3108 *)XI_NARROW((intptr_t)(int32_t)cow_f2bits(loc_4_f)), (uintptr_t)esi, (uintptr_t)edi, t20, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi, 0u)), 0u);
    return;
L_102950c5:;
    t21 = ((struct o_100be760_v3108 *)arg_0x8);
    d22 = xi_fr(pnx_fcw, ((double)arg_0x14) / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d22));
    if (!(d22 < ((double)g_103295d8)))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = t21;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edi = t21;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (SqQuat_Negate((struct o_1005ed30_2 *)edi), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        d25 = (double)xi_as_f32((uint32_t)arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)(-d25)));
        ecx = t23;
        edx = t24;
    }
    t26 = ((struct o_100be760_v3108 *)arg_0xc);
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)edi, (struct o_1005ed30_2 *)t26, pnx_st, pnx_top, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    if (!(d30 < ((double)g_103295d8)))
    {
        eax = (t27 & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        esi = t26;
    }
    else
    {
        eax = (t27 & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ecx = t28;
        edx = t29;
        esi = t26;
        *out_eax = eax;
        t31 = (SqQuat_Negate((struct o_1005ed30_2 *)esi), 0u);
        eax = t31;
    }
    t32 = arg_0x10;
    ((XI_AT(-32) SceneCamera_do__CIacos(0u, (struct o_1005ed30_2 *)arg1, (uintptr_t)edi, (uintptr_t)esi, t32, in_edi, (struct o_100be760_v3108 *)in_esi, (struct o_100be760_v3108 *)XI_NARROW((intptr_t)(int32_t)cow_f2bits(loc_4_f)), (uintptr_t)edi, (uintptr_t)esi, t32, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi, 0u)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_vec4_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a7) game_do_vec4_copy((void *)(uintptr_t)(a0), (struct o_100be760_v3108 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100be760_v3108 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
