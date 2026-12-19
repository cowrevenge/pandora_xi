/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100605e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_100605e0.h"
#include "OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step_10015050.h"
#include "camera_manager_set_scheduler_caster_10014ef0.h"
#include "camera_manager_set_scheduler_target_10014f20.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv(unsigned char *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d18;
    double d29;
    double d3;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (uint32_t)(int16_t)xi_ld16(self + (60));
    t2 = xi_ld8(self + (70));
    *out_ecx = t2;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t1 * xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) / (double)xi_ldf32(self + (56)))) + (double)(int32_t)t2);
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) / (double)xi_ldf32(self + (56)));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(int16_t)xi_ld16(self + (62));
    t8 = xi_ld8(self + (69));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 * d4) + (double)(int32_t)t8);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (uint32_t)(int16_t)xi_ld16(self + (64));
    t12 = xi_ld8(self + (68));
    *out_edx = t12;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t11 * d4) + (double)(int32_t)t12);
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)(int16_t)xi_ld16(self + (66));
    t17 = xi_ld8(self + (71));
    *out_ecx = t17;
    *out_edx = t15;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t16 * d4) + (double)(int32_t)t17);
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (xi_ld32(self + (72)) == 0xfu)
    {
        eax = xi_ld32(self + (72));
        edx = t21;
        loc_8 = ((t5 << 0x10u | (uint8_t)t10 << 8u | (uint8_t)t14) & 0xffffffu) | (uint8_t)t19 << 0x18u;
        goto L_100606a8;
    }
    eax = xi_ld32(self + (72));
    ecx = t20;
    edx = t21;
    loc_8 = ((t5 << 0x10u | (uint8_t)t10 << 8u | (uint8_t)t14) & 0xffffffu) | (uint8_t)t19 << 0x18u;
    if (eax == 0x51u) goto L_1006069c;
    if (eax != 0x72u) goto L_100606b5;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t22 = (OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step(loc_8), 0u);
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
L_100606b2: ;
L_100606b5: ;
    t28 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    xi_stf32(self + (52), (float)((float)d29));
    if (!(d29 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t28;
        goto L_1006073a;
    }
    edx = t28;
    if (xi_ld32(self + (72)) == 0xfu)
    {
        eax = xi_ld32(self + (72));
        goto L_1006071e;
    }
    eax = xi_ld32(self + (72));
    if (eax == 0x51u) goto L_10060702;
    if (eax != 0x72u) goto L_1006072a;
    t30 = xi_ld32(self + (68));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step(t30), 0u);
    t31 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    *out_edx = t31;
    t32 = xi_ld32(self + (0));
    t33 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t34 = (*out_edx);
    *out_edx = t34;
    return (t33 & 0xffffff00u) | 1u;
L_1006069c: ;
    *out_eax = loc_8;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t24 = (camera_manager_set_scheduler_caster(loc_8), 0u);
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
    goto L_100606b2;
L_100606a8: ;
    *out_eax = eax;
    *out_ecx = loc_8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t26 = (camera_manager_set_scheduler_target(loc_8), 0u);
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
    goto L_100606b2;
L_10060702: ;
    t35 = xi_ld32(self + (68));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (camera_manager_set_scheduler_caster(t35), 0u);
    t36 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    *out_edx = t36;
    t37 = xi_ld32(self + (0));
    t38 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t39 = (*out_edx);
    *out_edx = t39;
    return (t38 & 0xffffff00u) | 1u;
L_1006071e: ;
    t40 = xi_ld32(self + (68));
    *out_edx = t40;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (camera_manager_set_scheduler_target(t40), 0u);
    t41 = (*out_edx);
    edx = t41;
L_1006072a: ;
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t42 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t43 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t44 = (*out_edx);
    *out_edx = t44;
    return (t43 & 0xffffff00u) | 1u;
L_1006073a: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
