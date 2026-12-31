/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100600f0 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_100600f0.h"
#include "XiLiftActor_SetLiftHeight_100c3920.h"

/* not converted yet: YmAttachments_YmAttachments_GetCaster */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_YmAttachments_GetCaster(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_GetCaster(sp, ...) (YmAttachments_YmAttachments_GetCaster)(__VA_ARGS__)
#endif
uint32_t OnMove__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv(struct o_100600f0_0 *self, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d14;
    double d3;
    uint32_t eax;
    uint32_t t10;
    struct o_10001cc0_1 *t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_100600f0_v10 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_100600f0_v10 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_100600f0_v19 *t9;
    double x0;
    d1 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_10040220_v651 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_74 = (float)((float)d1);
    if (!(d1 < d3))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        goto L_1006014f;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
    x0 = d1;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = ((struct o_100600f0_v10 *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), (*out_edx), out_edx));
    t5 = (*out_edx);
    t6 = *(uint32_t *)&self->f_80;
    *out_edx = t5;
    t7 = ((XI_AT(-20) XiLiftActor_SetLiftHeight((struct o_100c3920_0 *)t4, t6, 0u, (*out_edx), 0u, out_eax, out_edx)), (uint32_t)(*out_eax));
    t8 = (*out_edx);
    t9 = ((struct o_100600f0_v19 *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), (*out_edx), out_edx));
    t10 = self->f_84;
    t9->f_5f8 = t10;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t10;
    t11 = self->f_0;
    XI_CALL_AT(0, (uintptr_t)t11->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);    t12 = (uint32_t)(*out_eax);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_1006014f:;
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78))) * xi_fr(pnx_fcw, ((double)self->f_80) - ((double)self->f_7c))) + ((double)self->f_7c)));
    *out_eax = eax;
    *out_edx = in_edx;
    t15 = ((struct o_100600f0_v10 *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), (*out_edx), out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = ((XI_AT(-16) XiLiftActor_SetLiftHeight((struct o_100c3920_0 *)t15, cow_f2bits(d14), 0u, (*out_edx), 0u, out_eax, out_edx)), (uint32_t)(*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17 & 0xffffff00u;
    return eax;
}

#undef YmAttachments_YmAttachments_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) OnMove__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv((struct o_100600f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
