/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e730 */
#define XI_TYPED
#include "SqMatrixConnect_do_vec4_copy_1027e730.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "SqQuat_Negate_1027af10.h"
#include "SqQuat_Set_1027a740.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "vec4_copy_1027a720.h"

void SqMatrixConnect_do_vec4_copy(void *self, struct o_100be760_v3108 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100be760_v3108 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d10;
    double d12;
    double d15;
    double d2;
    double d20;
    double d24;
    double d27;
    double d3;
    double d32;
    double d4;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    struct o_100be760_v3108 *edi;
    uintptr_t edx;
    struct o_100be760_v3108 *esi;
    double loc_4_f;
    struct o_100be760_v3108 *t11;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100be760_v3108 *t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100be760_v3108 *t23;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100be760_v3108 *t28;
    uint32_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t5;
    uintptr_t t8;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) + ((double)xi_as_f32((uint32_t)arg_0x14))));
    d2 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) + ((double)xi_as_f32((uint32_t)arg_0x14)));
    if ((xi_fsw(d2, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_4_f = d1;
        goto L_1027e789;
    }
    eax = xi_fsw(d2, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    loc_4_f = d1;
    if (!(loc_4_f < g_10340b18))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, g_10340b18, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1027e789;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, g_10340b18, (*pnx_top), 0u, (uint32_t)in_fswx));
    arg_0x14 = 0u;
    arg_0x10 = 0u;
    arg_0xc = 0u;
    arg_0x8 = 0u;
    SqQuat_Set((struct o_1027a740_0 *)arg_0x4, arg_0x8, (uint32_t)arg_0xc, (uint32_t)arg_0x10, (uint32_t)arg_0x14);
    return;
    return;
L_1027e789:;
    d3 = (double)xi_as_f32((uint32_t)arg_0x10);
    if ((xi_fsw(d3, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1027e7c3;
    }
    eax = xi_fsw(d3, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d4 = (double)xi_as_f32((uint32_t)arg_0x10);
    if (!(d4 < g_10340b18))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, g_10340b18, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1027e7c3;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, g_10340b18, (*pnx_top), 0u, (uint32_t)in_fswx));
    t5 = (uintptr_t)((struct o_100be760_v3108 *)arg_0xc);
    (vec4_copy((struct o_1000f790_1 *)arg1, (struct o_1000f790_1 *)t5), 0u);
    return;
L_1027e7c3:;
    d6 = (double)arg_0x14;
    if ((xi_fsw(d6, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1027e7fd;
    }
    eax = xi_fsw(d6, g_10340b50, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d7 = (double)arg_0x14;
    if (!(d7 < g_10340b18))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, g_10340b18, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1027e7fd;
    }
    t8 = (uintptr_t)((struct o_100be760_v3108 *)arg_0x8);
    (vec4_copy((struct o_1000f790_1 *)arg1, (struct o_1000f790_1 *)t8), 0u);
    return;
L_1027e7fd:;
    d9 = (double)xi_as_f32((uint32_t)arg_0x10);
    d10 = (double)arg_0x14;
    if (!(d9 < d10))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, d10, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1027e878;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, d10, (*pnx_top), 0u, (uint32_t)in_fswx));
    t11 = ((struct o_100be760_v3108 *)arg_0xc);
    d12 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d12));
    if (!(d12 < ((double)g_103295d8)))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = t11;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        esi = t11;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (SqQuat_Negate((struct o_1005ed30_2 *)esi), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = (double)xi_as_f32((uint32_t)arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)(-d15)));
        ecx = t13;
        edx = t14;
    }
    t16 = ((struct o_100be760_v3108 *)arg_0x8);
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)t16, (struct o_1005ed30_2 *)esi, pnx_st, pnx_top, 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    if (!(d20 < ((double)g_103295d8)))
    {
        ecx = t18;
        edi = t16;
    }
    else
    {
        eax = (t17 & 0xffff0000u) | ((uint16_t)xi_fsw(d20, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t18;
        edx = t19;
        edi = t16;
        *out_ecx = ecx;
        (SqQuat_Negate((struct o_1005ed30_2 *)esi), 0u);
        t21 = (*out_ecx);
        ecx = t21;
    }
    t22 = (uint32_t)arg_0x10;
    ((XI_AT(-32) SceneCamera_do__CIacos(0u, (struct o_1005ed30_2 *)arg1, (uintptr_t)esi, (uintptr_t)edi, t22, in_edi, (struct o_100be760_v3108 *)in_esi, (struct o_100be760_v3108 *)XI_NARROW((intptr_t)(int32_t)cow_f2bits(loc_4_f)), (uintptr_t)esi, (uintptr_t)edi, t22, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi, 0u)), 0u);
    return;
L_1027e878:;
    t23 = ((struct o_100be760_v3108 *)arg_0x8);
    d24 = xi_fr(pnx_fcw, ((double)arg_0x14) / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d24));
    if (!(d24 < ((double)g_103295d8)))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = t23;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edi = t23;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (SqQuat_Negate((struct o_1005ed30_2 *)edi), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        d27 = (double)xi_as_f32((uint32_t)arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)(-d27)));
        ecx = t25;
        edx = t26;
    }
    t28 = ((struct o_100be760_v3108 *)arg_0xc);
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)edi, (struct o_1005ed30_2 *)t28, pnx_st, pnx_top, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    d32 = xi_fpop(pnx_st, pnx_top);
    if (!(d32 < ((double)g_103295d8)))
    {
        eax = (t29 & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        esi = t28;
    }
    else
    {
        eax = (t29 & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t30;
        edx = t31;
        esi = t28;
        *out_eax = eax;
        t33 = (SqQuat_Negate((struct o_1005ed30_2 *)esi), 0u);
        eax = t33;
    }
    t34 = (uint32_t)arg_0x10;
    ((XI_AT(-32) SceneCamera_do__CIacos(0u, (struct o_1005ed30_2 *)arg1, (uintptr_t)edi, (uintptr_t)esi, t34, in_edi, (struct o_100be760_v3108 *)in_esi, (struct o_100be760_v3108 *)XI_NARROW((intptr_t)(int32_t)cow_f2bits(loc_4_f)), (uintptr_t)edi, (uintptr_t)esi, t34, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi, 0u)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_do_vec4_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) SqMatrixConnect_do_vec4_copy((void *)(uintptr_t)(a0), (struct o_100be760_v3108 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100be760_v3108 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
