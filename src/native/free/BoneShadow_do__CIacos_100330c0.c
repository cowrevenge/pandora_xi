/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100330c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BoneShadow_do__CIacos_100330c0.h"

void BoneShadow_do__CIacos(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d1;
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100330fbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100330fb;
    case 0x10033118u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10033118;
    case 0x10033129u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10033129;
    case 0x10033158u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10033158;
    case 0x10033173u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10033173;
    case 0x1003318cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1003318c;
    case 0x10033195u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10033195;
    case 0x100331c9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100331c9;
    case 0x100331d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100331d7;
    default: break;
    }
E_100330c0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8)) * (double)xi_ldf32(self + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4)) * (double)xi_ldf32(self + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)) * (double)xi_ldf32(self + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (12))));
    t2 = arg_0x4;
    arg_0x4 = (float)((float)d1);
    d3 = (double)arg_0x8;
    if (d3 != (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        ecx = t2;
        goto L_10033118;
    }
    ecx = t2;
E_100330fb:
    self = XI_PTR(unsigned char *, (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
;
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(self + (4), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(self + (8), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st32(self + (12), (uint32_t)(t6));
    *out_esi = in_esi;
    *out_edx = t4;
    return;
L_10033118: ;
E_10033118:
    d7 = (double)arg_0x4;
    if (!(d7 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
E_10033158:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
        eax = t15;
        edx = t14;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10033129:
        d8 = (double)arg_0x4;
        arg_0x4 = (float)((float)-d8);
        d9 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d9));
        d10 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d10));
        d11 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d11));
        d12 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d12));
        edx = in_edx;
    }
E_10033173:
    d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x4);
    if ((xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x1032a42cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x1032a42cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100331c9:
        loc_18 = in_esi;
        x1 = (double)arg_0x8;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x8);
    }
    else
    {
        eax = xi_fsw(d16, (double)(XI_GLOBAL(uint32_t, 0x1032a42cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1003318c:
        *out_eax = eax;
        *out_edx = edx;
        d17 = (double)arg_0x4;
        xi_fpush(pnx_st, pnx_top, d17);
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
        t18 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10313820u)(in_esi, xi_ld32(pnx_sp0 + (-20)));
        t19 = machine_edx;
        d20 = xi_fpop(pnx_st, pnx_top);
        eax = t18;
        edx = t19;
        x0 = d20;
E_10033195:
        arg_0x4 = (float)((float)x0);
        d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sin(x0)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d21));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0x4 * (double)arg_0x8))) * (double)(float)d21);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x8) * (double)arg_0x4))) * (double)(float)d21);
    }
E_100331d7:
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(self + (0))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(pnx_sp0 + (-16))));
    xi_stf32(self + (0), (float)((float)d22));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * x1) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(self + (4))));
    xi_stf32(self + (4), (float)((float)d23));
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * x1) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(self + (8))));
    xi_stf32(self + (8), (float)((float)d24));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(self + (12))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(pnx_sp0 + (-4))));
    xi_stf32(self + (12), (float)((float)d25));
    *out_esi = loc_18;
    *out_edx = edx;
    return;
}
