/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_10061630.h"
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"
#include "YmSchedulerTask_GetCaster_c_10061520.h"
#include "free_CIfmod_103138fa_103138fa.h"

uint32_t OnMove__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x10061639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061639;
    case 0x1006163du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006163d;
    case 0x10061642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061642;
    case 0x10061667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061667;
    case 0x10061677u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061677;
    case 0x1006167cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006167c;
    case 0x1006168bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006168b;
    case 0x10061690u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061690;
    case 0x10061695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061695;
    case 0x100616a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100616a4;
    default: break;
    }

    *out_edx = in_edx;
    t1 = OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_10061639: ;
    if ((uint8_t)eax == 0u) goto L_10061642;
    E_1006163d: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10061642: ;
    E_10061642: ;
    *out_edx = edx;
    d4 = xi_ldf64(XI_PTR(unsigned char *, 0x1032abc8u));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)));
    { pnx_callee_eax = eax; *out_ecx = ecx; t6 = free_CIfmod_103138fa(reg_ebp, reg_ebx, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    x1 = d4;
    x0 = d5;
    E_10061667: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
        loc_4_f = (double)(float)x1;
        goto L_10061690;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
    loc_4_f = (double)(float)x1;
    E_10061677: ;
    *out_eax = eax;
    { *out_ecx = (uint32_t)(uintptr_t)(self); t8 = YmSchedulerTask_GetCaster_c((*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx); }
    eax = t8;
    E_1006167c: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t9 = xi_ld32(XI_PTR(unsigned char *, eax));
    t10 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t9 + 0x418u)), 0x12u, 0u, eax, 0u, 1u, cow_f2bits(loc_4_f));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_1006168b: ;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax & 0xffffff00u;
L_10061690: ;
    E_10061690: ;
    *out_eax = eax;
    { *out_ecx = (uint32_t)(uintptr_t)(self); t12 = YmSchedulerTask_GetCaster_c((*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx); }
    eax = t12;
    E_10061695: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax));
    t14 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t13 + 0x410u)), 0x12u, 0u, eax, 0u, 1u, cow_f2bits(loc_4_f));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_100616a4: ;
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax & 0xffffff00u;
}
