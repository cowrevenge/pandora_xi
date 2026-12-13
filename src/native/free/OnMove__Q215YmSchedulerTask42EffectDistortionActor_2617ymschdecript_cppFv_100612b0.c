/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100612b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_100612b0.h"
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"
#include "YmSchedulerTask_GetCaster_a_100611d0.h"

uint32_t OnMove__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100612bdu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100612bd;
    case 0x100612c2u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100612c2;
    default: break;
    }
E_100612b0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax));
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100612c2;
    }
    eax = t1;
    edx = t2;
E_100612bd:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100612c2: ;
E_100612c2:
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) / (double)xi_ldf32(self + (128)))) * xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) - (double)xi_ldf32(self + (120)))) + (double)xi_ldf32(self + (120)));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)((YmSchedulerTask_GetCaster_a(eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (92))))(t4, cow_f2bits(d3));
    t7 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t7;
    return t6 & 0xffffff00u;
    return eax;
}
