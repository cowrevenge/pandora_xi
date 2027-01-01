/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100612b0 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_100612b0.h"
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"

/* not converted yet: YmSchedulerTask_GetCaster_a */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_a_100611d0.h"
#ifdef XI_STACK
#define YmSchedulerTask_GetCaster_a(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_GetCaster_a(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_GetCaster_a(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_GetCaster_a(sp, ...) (YmSchedulerTask_GetCaster_a)(__VA_ARGS__)
#endif
uint32_t OnMove__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv(uint32_t pnx_entry, struct o_100612b0_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_100612b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100612b0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100612b0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100611e0_v23 **t4;
    struct o_100611e0_v23 *t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_100612bd;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100612c2;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv((struct o_10061110_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100612c2;
    }
    eax = t1;
    edx = t2;
E_100612bd:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100612c2:;
E_100612c2:;
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)self->f_74) / ((double)self->f_80))) * xi_fr(pnx_fcw, ((double)self->f_7c) - ((double)self->f_78))) + ((double)self->f_78)));
    *out_eax = eax;
    {
        reg_ecx = (uintptr_t)self;
        t4 = ((struct o_100611e0_v23 **)YmSchedulerTask_GetCaster_a(-12, (*out_eax), &reg_ecx, out_edx));
    }
    *out_edx = (uintptr_t)(*t4);
    t5 = *t4;
    t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(d3));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return (uint32_t)t6 & 0xffffff00u;
}

#undef YmSchedulerTask_GetCaster_a
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) OnMove__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv(((a0) == 0x100612bdu ? 1u : (a0) == 0x100612c2u ? 2u : 0u), (struct o_100612b0_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_100612b0_1 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
