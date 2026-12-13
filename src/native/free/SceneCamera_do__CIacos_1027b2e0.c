/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027b2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_do__CIacos_1027b2e0.h"

void SceneCamera_do__CIacos(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t esi;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    double x0;
    double x1;
    ;
    switch (pnx_entry)
    {
    case 0x1027b323u: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027b323;
    case 0x1027b33cu: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027b33c;
    case 0x1027b345u: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027b345;
    case 0x1027b37du: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027b37d;
    case 0x1027b38bu: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027b38b;
    case 0x1027b3c9u: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027b3c9;
    default: break;
    }
E_1027b2e0:
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (12))));
    t2 = arg_0x8;
    t3 = arg_0xc;
    arg_0x8 = (float)((float)d1);
    d4 = xi_fr(pnx_fcw, d1 + (XI_GLOBAL(uint32_t, 0x1032a100u)));
    if ((xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        esi = t2;
        goto L_1027b3c9;
    }
    eax = xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    esi = t2;
    edi = t3;
E_1027b323:
    d5 = xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - (double)arg_0x8);
    if ((xi_fsw(d5, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
E_1027b37d:
        x1 = (double)arg_0x10;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x10);
    }
    else
    {
        eax = xi_fsw(d5, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1027b33c:
        d6 = (double)arg_0x8;
        xi_fpush(pnx_st, pnx_top, d6);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10313820u)(in_edi, in_esi);
        d7 = xi_fpop(pnx_st, pnx_top);
        x0 = d7;
E_1027b345:
        arg_0x8 = (float)((float)x0);
        d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sin(x0)));
        arg_0xc = (float)((float)d8);
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0x8 * (double)arg_0x10))) * (double)arg_0xc);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - (double)arg_0x10) * (double)arg_0x8))) * (double)arg_0xc);
    }
E_1027b38b:
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (12))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d12));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1027b3c9: ;
E_1027b3c9:
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)-d13));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d14));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    d16 = xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032ab90u)) - (double)arg_0x10);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t15));
    d17 = xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x1032df98u)))));
    d18 = xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, d16 * (XI_GLOBAL(uint32_t, 0x10340b38u)))));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, d17 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d20));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d21));
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12))) + xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d22));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
