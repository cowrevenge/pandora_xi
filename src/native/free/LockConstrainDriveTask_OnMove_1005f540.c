/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f540 */
#define XI_TYPED
#include "LockConstrainDriveTask_OnMove_1005f540.h"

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
uint32_t LockConstrainDriveTask_OnMove(struct o_1005f540_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d20;
    double d30;
    double d7;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    float *t10;
    uintptr_t t11;
    uintptr_t *t12;
    uintptr_t t13;
    float *t14;
    uintptr_t t15;
    uintptr_t *t16;
    uintptr_t t17;
    struct o_1000be50_v31 *t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10014390_v526 **t21;
    struct o_10014390_v526 *t22;
    struct o_1000be50_v31 *t23;
    uintptr_t t24;
    struct o_10014390_v526 **t25;
    struct o_10014390_v526 *t26;
    struct o_1000be50_v31 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t *t3;
    struct o_10001cc0_1 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    float *t5;
    uintptr_t t6;
    uintptr_t *t8;
    uintptr_t t9;
    double x0;
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        edx = t2;
        t3 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx));
        *out_edx = *t3;
        t4 = *t3;
        t5 = (float *)((float *)(XI_CALL_AT(-12, (uintptr_t)((struct o_10014390_v526 *)t4)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3)));
        t6 = (*out_edx);
        d7 = xi_fr(pnx_fcw, ((double)self->f_78) - ((double)(*t5)));
        if (!(d7 < ((double)g_103295d8)))
        {
            edx = t6;
            t12 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx));
            *out_edx = *t12;
            t13 = *t12;
            t14 = (float *)((float *)(XI_CALL_AT(-12, (uintptr_t)((struct o_10014390_v526 *)t13)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12)));
            t15 = (*out_edx);
            eax = (uintptr_t)t14;
            edx = t15;
            x0 = xi_fr(pnx_fcw, ((double)self->f_78) - ((double)(*t14)));
        }
        else
        {
            edx = t6;
            t8 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx));
            *out_edx = *t8;
            t9 = *t8;
            t10 = (float *)((float *)(XI_CALL_AT(-12, (uintptr_t)((struct o_10014390_v526 *)t9)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t8)));
            t11 = (*out_edx);
            eax = (uintptr_t)t10;
            edx = t11;
            x0 = -xi_fr(pnx_fcw, ((double)self->f_78) - ((double)(*t10)));
        }
        if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        t16 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx));
        *out_edx = *t16;
        t17 = *t16;
        t18 = (struct o_1000be50_v31 *)((struct o_1000be50_v31 *)(XI_CALL_AT(-12, (uintptr_t)((struct o_10014390_v526 *)t17)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t16)));
        t19 = (*out_edx);
        d20 = xi_fr(pnx_fcw, ((double)self->f_7c) - ((double)t18->f_8));
        if (!(d20 < ((double)g_103295d8)))
        {
            edx = t19;
            t25 = ((struct o_10014390_v526 **)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx));
            *out_edx = (uintptr_t)(*t25);
            t26 = *t25;
            t27 = (struct o_1000be50_v31 *)((struct o_1000be50_v31 *)(XI_CALL_AT(-12, (uintptr_t)t26->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t25)));
            t28 = (*out_edx);
            eax = (uintptr_t)t27;
            edx = t28;
            x0 = xi_fr(pnx_fcw, ((double)self->f_7c) - ((double)t27->f_8));
        }
        else
        {
            edx = t19;
            t21 = ((struct o_10014390_v526 **)YmAttachments_YmAttachments_GetCaster(-16, (uintptr_t)(&self->a_34[0]), edx, out_edx));
            *out_edx = (uintptr_t)(*t21);
            t22 = *t21;
            t23 = (struct o_1000be50_v31 *)((struct o_1000be50_v31 *)(XI_CALL_AT(-12, (uintptr_t)t22->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t21)));
            t24 = (*out_edx);
            eax = (uintptr_t)t23;
            edx = t24;
            x0 = -xi_fr(pnx_fcw, ((double)self->f_7c) - ((double)t23->f_8));
        }
        if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            ebx = (ebx & 0xffffff00u) | 1u;
        }
    }
    t29 = g_1047bfa8;
    d30 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_10040220_v651 *)g_1047bfa8)->f_eb0));
    self->f_74 = (float)((float)d30);
    if (d30 < ((double)g_103295d8))
    {
        eax = ((uint32_t)t29 & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1005f649;
    }
    eax = ((uint32_t)t29 & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    if (((uint8_t)ebx) == 1u)
    {
        goto L_1005f649;
    }
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_1005f649:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_0;
    t31 = self->f_0;
    XI_CALL_AT(-12, (uintptr_t)t31->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);    t32 = (uint32_t)(*out_eax);
    t33 = (*out_edx);
    *out_edx = t33;
    return ((uint32_t)t32 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef YmAttachments_YmAttachments_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) LockConstrainDriveTask_OnMove((struct o_1005f540_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
