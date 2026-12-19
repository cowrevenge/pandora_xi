/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10042020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_OnMove_10042020.h"
#include "CMoOtTask_OnMove_shared_step_100555b0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t CMoOtTask_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
double d10;
    double d13;
    double d14;
    double d2;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1004204bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1004204b;
    case 0x10042059u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10042059;
    case 0x1004206cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1004206c;
    case 0x10042187u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10042187;
    case 0x10042189u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10042189;
    default: break;
    }
E_10042020:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (184));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)) + (double)xi_ldf32(self + (172)));
    xi_stf32(self + (172), (float)((float)d2));
    if (t1 == 0u)
    {
        eax = t1;
        x0 = d2;
        goto L_10042187;
    }
    eax = t1;
    x0 = d2;
E_1004204b:
    if (xi_ld32(self + (180)) == 0u) goto L_10042187;
    ecx = xi_ld32(self + (180));
E_10042059:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032ae48u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032ae48u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10042189;
    }
E_1004206c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t3 = xi_ld32(pnx_sp0 + (-24));
    t4 = xi_ld32(pnx_sp0 + (-16));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) - (double)(XI_GLOBAL(float, 0x1032a39cu)));
    xi_st32(self + (148), (uint32_t)(t3));
    xi_st32(self + (156), (uint32_t)(t4));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d5));
    xi_stf32(self + (152), (float)((float)d5));
    t6 = xi_ld32(self + (152));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (172)) * (double)(XI_GLOBAL(float, 0x1032ae44u)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    t8 = xi_ld32(self + (148));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    t9 = xi_ld32(self + (156));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    xi_stf32(self + (176), (float)((float)d7));
    d10 = xi_fr(pnx_fcw, cow_bits2f(t6) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (172)) * (double)(XI_GLOBAL(float, 0x1032ae44u))) * (double)(XI_GLOBAL(float, 0x10329a08u))));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
    (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), 3u, t12, 0u), 0u);
    d13 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3524));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d13));
    d14 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3520));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d14));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    t15 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb50u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
    t17 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (128))), 0x10u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u)), 1u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(cow_f2bits(d14)), (uint32_t)(uintptr_t)(cow_f2bits(d13)), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
    t18 = (*out_edx);
    t19 = xi_ld32(self + (168));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
    *out_edx = t18;
    (CMoOtTask_OnMove_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self), t19, t19, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t22 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t22) + (2704), (uint32_t)(t21));
    xi_st32(XI_PTR(unsigned char *, t21 * 4u + t22 + 0xa10u), (uint32_t)(t12));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t20;
    return t22 & 0xffffff00u;
L_10042187: ;
E_10042187:
L_10042189: ;
E_10042189:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t23 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t25;
    return (t24 & 0xffffff00u) | 1u;
    return eax;
}
