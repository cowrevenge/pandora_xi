/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100600f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_100600f0.h"
#include "XiLiftActor_SetLiftHeight_100c3920.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d14;
    double d3;
    uint32_t eax;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(self + (116), (float)((float)d1));
    if (!(d1 < d3))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
        x0 = d1;
        goto L_1006014f;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
    x0 = d1;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    t6 = xi_ld32(self + (128));
    *out_edx = t5;
    t7 = (XiLiftActor_SetLiftHeight(XI_CAST(unsigned char *, t4), t6, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    t9 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = xi_ld32(self + (132));
    xi_st32(XI_PTR(unsigned char *, t9) + (1528), (uint32_t)(t10));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t10;
    t11 = xi_ld32(self + (0));
    t12 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t13 = (*out_edx);
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_1006014f: ;
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120)))) * xi_fr(pnx_fcw, (double)xi_ldf32(self + (128)) - (double)xi_ldf32(self + (124)))) + (double)xi_ldf32(self + (124)));
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XiLiftActor_SetLiftHeight(XI_CAST(unsigned char *, t15), cow_f2bits(d14), 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17 & 0xffffff00u;
    return eax;
}
