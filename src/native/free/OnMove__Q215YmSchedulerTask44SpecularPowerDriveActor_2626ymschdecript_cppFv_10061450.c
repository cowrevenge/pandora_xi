/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask44SpecularPowerDriveActor_2626ymschdecript_cppFv_10061450.h"
#include "OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv_10061110.h"
#include "YmSchedulerTask_GetCaster_b_10061370.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t OnMove__Q215YmSchedulerTask44SpecularPowerDriveActor_2626ymschdecript_cppFv(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10061459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061459;
    case 0x1006145du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006145d;
    case 0x10061462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061462;
    case 0x10061488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061488;
    case 0x10061495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061495;
    case 0x1006149bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006149b;
    default: break;
    }

    *out_edx = in_edx;
    t1 = OnMove__Q215YmSchedulerTask32YmActorTask_2616ymschdecript_cppFv(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_10061459: ;
    if ((uint8_t)eax == 0u) goto L_10061462;
    E_1006145d: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10061462: ;
    E_10061462: ;
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = (uint32_t)(uintptr_t)(self); t4 = YmSchedulerTask_GetCaster_b((*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_4_f = d3;
    E_10061488: ;
    *out_edx = edx;
    t7 = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_fpush(pnx_st, pnx_top, loc_4_f);
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t9 = (*out_edx);
    edx = t9;
    esi = eax;
    eax = t8;
    edi = t7;
    E_10061495: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)), 0x12u, 0u, esi, 0u, 1u, eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_1006149b: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
