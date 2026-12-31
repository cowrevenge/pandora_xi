/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e3a0 */
#define XI_TYPED
#include "CBaseRenderer_dtor_1025e3a0.h"
#include "CAMEvent_dtor_10265bb0.h"
#include "CBaseFilter_dtor_102612f0.h"
#include "CBaseRenderer_ClearPendingSample_1025f310.h"
#include "CBaseRenderer_StopStreaming_1025f660.h"

void CBaseRenderer_dtor(struct o_1025e3a0_0 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    struct o_10009710_1 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10009710_1 *t7;
    uint32_t t8;
    uintptr_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_103275d0;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_18 = in_edi;
    l_10 = (uintptr_t)self;
    self->f_0 = (struct o_10026990_v90 *)(&g_10340478);
    self->f_c = (uintptr_t)c_1034043c;
    self->f_10 = (uintptr_t)c_10340428;
    l_4 = 6u;
    (XI_AT(-28) CBaseRenderer_StopStreaming((struct o_1025f660_0 *)self, in_edi, in_edx, in_esi, 0, out_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    (XI_AT(-28) CBaseRenderer_ClearPendingSample((struct o_1025f310_0 *)self, in_edi, t2, in_esi, 0, out_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    if (self->f_50 == 0)
    {
        eax = (uintptr_t)self->f_50;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)self->f_50;
        edx = t3;
        l_1c = 1u;
        *out_eax = (uintptr_t)((struct o_1025e3a0_v19 *)eax)->f_8;
        *out_edx = (uint32_t)edx;
        t4 = ((struct o_1025e3a0_v19 *)eax)->f_8;
        t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&((struct o_1025e3a0_v19 *)eax)->f_8), (uintptr_t)1u);
        t6 = (uint32_t)(*out_edx);
        self->f_50 = 0;
        eax = t5;
        edx = t6;
    }
    if (self->f_78 == 0)
    {
        ecx = (uintptr_t)self->f_78;
    }
    else
    {
        ecx = (uintptr_t)self->f_78;
        l_1c = 1u;
        *out_edx = (uintptr_t)(*((struct o_10009710_1 **)ecx));
        t7 = *((struct o_10009710_1 **)ecx);
        XI_CALL_AT(-24, (uintptr_t)t7->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10009710_1 **)ecx), (uintptr_t)1u);
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        self->f_78 = 0;
        ecx = t8;
        edx = t9;
    }
    l_1c = (uintptr_t)(&self->f_c4);
    *out_eax = (uintptr_t)(&self->f_c4);
    *out_edx = edx;
    t10 = g_103292f4;
    t11 = XI_CALL_AT(-24, (uintptr_t)t10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->f_c4));
    t12 = (*out_edx);
    l_1c = (uintptr_t)(&self->p_94);
    t13 = XI_CALL_AT(-24, (uintptr_t)t10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_94), (uintptr_t)(&self->p_94));
    t14 = (uint32_t)(*out_ecx);
    l_1c = (uintptr_t)(&self->p_7c);
    *out_edx = (uintptr_t)(&self->p_7c);
    t15 = XI_CALL_AT(-24, (uintptr_t)t10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)(&self->p_7c));
    t16 = (*out_edx);
    t17 = (uint32_t)((uint32_t)(CAMEvent_dtor(&self->f_5c), 0u));
    t18 = (*out_edx);
    t19 = (uint32_t)((uint32_t)(CAMEvent_dtor(&self->f_58), 0u));
    t20 = (*out_edx);
    t21 = (uint32_t)((uint32_t)(CAMEvent_dtor(&self->f_54), 0u));
    t22 = (*out_edx);
    l_4 = 0xffffffffu;
    ((XI_AT(-28) CBaseFilter_dtor(0u, (struct o_102612f0_1 *)self, t22, in_esi, in_fs_base, (struct o_102612f0_1 *)in_esi, out_eax, out_edx, &pnx_callee_esi)), (*out_eax));
    t23 = l_c;
    *in_fs_base = t23;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CBaseRenderer_dtor((struct o_1025e3a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
