/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043b00 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_10043b00.h"
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(struct o_10043b00_0 *self, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101768a0_v76 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_101768a0_v76 l_c;
#endif
    double d1;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    struct o_10043ab0_t3 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    l_10.f_0 = in_esi;
    d1 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_10040220_v657 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_74 = (float)((float)d1);
    if (!(d1 < d3))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        goto L_10043b34;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
    x0 = d1;
    l_14.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t6 = (*out_edx);
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10043b34:;
    d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_8c) - ((double)self->f_80)) * xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)))) + ((double)self->f_80)));
    l_c.f_0 = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_90) - ((double)self->f_84)) * xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)))) + ((double)self->f_84)));
    ((struct o_10014390_v713 *)&l_c.p_4)->f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_94) - ((double)self->f_88)) * xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)))) + ((double)self->f_88)));
    ((struct o_10014390_v713 *)&l_c.p_8)->f_0 = (float)((float)d9);
    *out_eax = eax;
    t10 = ((struct o_10043ab0_t3 *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), (*out_edx), out_edx)));
    l_14.f_0 = (uintptr_t)(&l_c);
    t11 = self->f_7c;
    l_18.f_0 = t11;
    *out_edx = t11;
    t12 = (XI_AT(-28) XiDoorActor_SetDoorAngle((struct o_100acdb0_0 *)t10, t11, (struct o_1001e6d0_1 *)(&l_c), in_fswx, pnx_st, pnx_top, pnx_fcw));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12 & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) OnMove__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv((struct o_10043b00_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
