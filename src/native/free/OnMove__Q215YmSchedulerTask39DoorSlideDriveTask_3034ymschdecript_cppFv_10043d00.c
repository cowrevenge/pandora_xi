/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv_10043d00.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t OnMove__Q215YmSchedulerTask39DoorSlideDriveTask_3034ymschdecript_cppFv(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d1;
    double d10;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10043d24u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10043d24;
    case 0x10043d2du: eax = in_eax; edx = in_edx; goto E_10043d2d;
    case 0x10043d34u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10043d34;
    case 0x10043d8fu: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10043d8f;
    case 0x10043d9fu: eax = in_eax; edx = in_edx; goto E_10043d9f;
    default: break;
    }
E_10043d00:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (116), (float)((float)d1));
    if (!(d1 < d3))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
        x0 = d1;
        goto L_10043d34;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
    x0 = d1;
E_10043d24:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t6 = in_edx;
    eax = t5;
    edx = t6;
E_10043d2d:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10043d34: ;
E_10043d34:
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (140)) - (double)xi_ldf32(self + (128))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))))) + (double)xi_ldf32(self + (128)));
    d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d7));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (144)) - (double)xi_ldf32(self + (132))) * d8) + (double)xi_ldf32(self + (132)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (148)) - (double)xi_ldf32(self + (136))) * d8) + (double)xi_ldf32(self + (136)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d10));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, 0u), 0u, 0u, &pnx_callee_edx);
    eax = t11;
E_10043d8f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t12 = xi_ld32(self + (124));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = pnx_gcall(0x100acea0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t14 = in_edx;
    eax = t13;
    edx = t14;
E_10043d9f:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
