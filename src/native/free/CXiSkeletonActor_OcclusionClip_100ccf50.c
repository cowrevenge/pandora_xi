/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ccf50 */
#define XI_TYPED
#include "CXiSkeletonActor_OcclusionClip_100ccf50.h"
#include "KzObject_fn_1002c270_1002c270.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "occlusion_query_entry_1006c280.h"

void CXiSkeletonActor_OcclusionClip(struct o_100ccf50_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100035b0_v27 ***)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100764c0_v11 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_40;
    uint32_t l_3c;
    float l_38;
    float l_34;
    struct o_100035b0_v27 **l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_100764c0_v11 l_10;
#endif
    uintptr_t pnx_callee_edi = 0u;
    double d16;
    double d19;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_1003c7d0_v16 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_18 = in_esi;
    l_1c = in_edi;
    *out_edx = in_edx;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->p_674), out_eax), ((uint32_t *)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0u)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_100cd01a;
    }
    edx = t2;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uint32_t)edx;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-28, (uintptr_t)t3->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100cd038;
    }
    eax = t4;
    edx = t5;
    d6 = (double)self->f_900;
    if ((xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100cd038;
    }
    t7 = self->f_90c;
    *((uint32_t *)&l_10.p_c) = t7;
    l_20 = 0u;
    t8 = self->f_8f8;
    l_10.f_0 = t8;
    l_24 = 1u;
    t9 = self->f_8fc;
    *((uint32_t *)&l_10.p_4) = t9;
    l_28 = 1u;
    l_2c = (uintptr_t)g_10456d58.f_0;
    l_30 = (struct o_100035b0_v27 **)g_10456d50.f_0;
    t10 = *(uint32_t *)&self->f_908;
    *((uint32_t *)&l_10.p_8) = t10;
    *out_eax = g_10456d50.f_0;
    *out_ecx = t10;
    *out_edx = (uintptr_t)g_10456d58.f_0;
    t11 = g_10456d50.f_0;
    t12 = (uintptr_t)g_10456d58.f_0;
    t13 = (app_get_bg_height(out_eax), (uint32_t)(*out_eax));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    *(uint32_t *)&l_34 = t14;
    l_14 = (uint32_t)((uint16_t)t13);
    d16 = (double)((float)((double)((int32_t)((uint16_t)t13))));
    l_34 = (float)((float)d16);
    *out_eax = (uint16_t)t13;
    *out_ecx = t14;
    t17 = (app_get_bg_width(out_eax), (uint32_t)(*out_eax));
    t18 = (uint32_t)(*out_ecx);
    *(uint32_t *)&l_38 = t18;
    l_14 = (uint32_t)((uint16_t)t17);
    d19 = (double)((float)((double)((int32_t)((uint16_t)t17))));
    l_38 = (float)((float)d19);
    t20 = *(uint32_t *)&self->f_900;
    l_3c = t20;
    l_40 = (uintptr_t)(&l_10);
    *out_eax = (uint16_t)t17;
    *out_edx = (uintptr_t)(&l_10);
    t21 = (XI_AT(-92) occlusion_query_entry((struct o_10003710_t3 *)(&self->p_8f0), *(uint32_t *)&l_34, l_30, l_2c, 1u, 1u, 0u, (struct x_KzFQuat *)(&l_10), t20, cow_f2bits(d19), (uint32_t)edx, out_eax, out_edx));
    t22 = (*out_edx);
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_100cd038;
    }
    eax = t21;
    edx = t22;
L_100cd01a:;
    l_20 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t23 = (uint32_t)((uint32_t)((XI_AT(-36) KzObject_fn_1002c270((uintptr_t)(&self->p_674), 0u, 0u, 0u, 0u, 0u, out_ecx, &pnx_callee_edi, out_edx)), 0u));
    t24 = (uint32_t)(*out_edx);
    t25 = self->f_b2;
    self->f_b0 = (uint8_t)1u;
    self->f_b2 = (uint8_t)((uint8_t)(t25 | 1u));
    eax = ((t23 | t25) & 0xffffff00u) | ((uint8_t)(t25 | 1u));
    edx = t24;
L_100cd038:;
    *out_esi = l_18;
    *out_edi = l_1c;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_OcclusionClip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) CXiSkeletonActor_OcclusionClip((struct o_100ccf50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
