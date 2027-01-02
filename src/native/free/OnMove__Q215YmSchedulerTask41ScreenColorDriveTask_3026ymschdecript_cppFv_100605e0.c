/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100605e0 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_100605e0.h"
#include "OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step_10015050.h"
#include "camera_manager_set_scheduler_caster_10014ef0.h"
#include "camera_manager_set_scheduler_target_10014f20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv(struct o_100605e0_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d18;
    double d29;
    double d3;
    double d4;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10037730_v6 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10037730_v6 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    struct o_10037730_v6 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (uint32_t)((int16_t)self->f_3c_2);
    t2 = self->f_46_1;
    *out_ecx = t2;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * xi_fr(pnx_fcw, ((double)self->f_34) / ((double)self->f_38))) + ((double)((int32_t)t2)));
    d4 = xi_fr(pnx_fcw, ((double)self->f_34) / ((double)self->f_38));
    xi_fpush(pnx_st, pnx_top, d3);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)((int16_t)self->f_3e_2);
    t8 = self->f_45_1;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) * d4) + ((double)((int32_t)t8)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)((int16_t)self->f_40_2);
    t12 = self->f_44_1;
    *out_edx = t12;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t11)) * d4) + ((double)((int32_t)t12)));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_edx);
    t16 = (uint32_t)((int16_t)self->f_42_2);
    t17 = self->f_47_1;
    *out_ecx = t17;
    *out_edx = t15;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t16)) * d4) + ((double)((int32_t)t17)));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (self->f_48 == 0xfu)
    {
        eax = self->f_48;
        edx = t21;
        loc_8 = ((((t5 << 0x10u) | (((uint8_t)t10) << 8u)) | ((uint8_t)t14)) & 0xffffffu) | (((uint8_t)t19) << 0x18u);
        goto L_100606a8;
    }
    eax = self->f_48;
    ecx = t20;
    edx = t21;
    loc_8 = ((((t5 << 0x10u) | (((uint8_t)t10) << 8u)) | ((uint8_t)t14)) & 0xffffffu) | (((uint8_t)t19) << 0x18u);
    if (eax == 0x51u)
    {
        goto L_1006069c;
    }
    if (eax != 0x72u)
    {
        goto L_100606b5;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    t22 = OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step(loc_8);
    t23 = (uint32_t)(*out_ecx);
    eax = t22;
    ecx = t23;
L_100606b2:;
L_100606b5:;
    t28 = g_1047bfa8;
    d29 = xi_fr(pnx_fcw, ((double)self->f_34) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    self->f_34 = (float)((float)d29);
    if (!(d29 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edx = t28;
        goto L_1006073a;
    }
    edx = t28;
    if (self->f_48 == 0xfu)
    {
        eax = self->f_48;
        goto L_1006071e;
    }
    eax = self->f_48;
    if (eax == 0x51u)
    {
        goto L_10060702;
    }
    if (eax != 0x72u)
    {
        goto L_1006072a;
    }
    t30 = *(uint32_t *)&self->f_44_4;
    *out_edx = edx;
    OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step(t30);
    t31 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t31;
    t32 = self->f_0;
    t33 = XI_CALL_AT(-12, (uintptr_t)t32->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t34 = (*out_edx);
    *out_edx = t34;
    return ((uint32_t)t33 & 0xffffff00u) | 1u;
L_1006069c:;
    *out_eax = loc_8;
    *out_ecx = (uint32_t)ecx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (camera_manager_set_scheduler_caster(loc_8, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
    goto L_100606b2;
L_100606a8:;
    *out_eax = eax;
    *out_ecx = loc_8;
    t26 = camera_manager_set_scheduler_target(loc_8);
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
    goto L_100606b2;
L_10060702:;
    t35 = *(uint32_t *)&self->f_44_4;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (camera_manager_set_scheduler_caster(t35, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t36 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t36;
    t37 = self->f_0;
    t38 = XI_CALL_AT(-12, (uintptr_t)t37->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t39 = (*out_edx);
    *out_edx = t39;
    return ((uint32_t)t38 & 0xffffff00u) | 1u;
L_1006071e:;
    t40 = *(uint32_t *)&self->f_44_4;
    *out_edx = t40;
    camera_manager_set_scheduler_target(t40);
    t41 = (*out_edx);
    edx = t41;
L_1006072a:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t42 = self->f_0;
    t43 = XI_CALL_AT(-12, (uintptr_t)t42->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t44 = (*out_edx);
    *out_edx = t44;
    return ((uint32_t)t43 & 0xffffff00u) | 1u;
L_1006073a:;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv((struct o_100605e0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
