/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_10043b00.h"
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d1;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (116), (float)((float)d1));
    if (!(d1 < d3))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
        x0 = d1;
        goto L_10043b34;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
    x0 = d1;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t6 = in_edx;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_10043b34: ;
    d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (140)) - (double)xi_ldf32(self + (128))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))))) + (double)xi_ldf32(self + (128)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (144)) - (double)xi_ldf32(self + (132))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))))) + (double)xi_ldf32(self + (132)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (148)) - (double)xi_ldf32(self + (136))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))))) + (double)xi_ldf32(self + (136)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d9));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, 0u, &pnx_callee_edx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t11 = xi_ld32(self + (124));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
    *out_edx = t11;
    t12 = (XiDoorActor_SetDoorAngle(XI_CAST(unsigned char *, t10), t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t13 = in_edx;
    *out_edx = t13;
    return t12 & 0xffffff00u;
    return eax;
}
