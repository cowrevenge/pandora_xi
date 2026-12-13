/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_float_math_large_routine_102a5a90.h"
#include "free_CIpow_10312cd0_10312cd0.h"

uint32_t sqmoMayaChannelLoad_float_math_large_routine(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double al_m10_d;
    double al_m18_d;
    double al_m20_d;
    double al_m8_d;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    double x0;
    double x1;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x102a5ab2u: eax = in_eax; in_edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5ab2;
    case 0x102a5ac6u: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5ac6;
    case 0x102a5ad8u: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5ad8;
    case 0x102a5ae8u: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5ae8;
    case 0x102a5afau: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5afa;
    case 0x102a5b0au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5b0a;
    case 0x102a5b10u: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5b10;
    case 0x102a5b25u: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5b25;
    case 0x102a5b46u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5b46;
    case 0x102a5b4eu: eax = in_eax; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5b4e;
    case 0x102a5b7du: eax = in_eax; in_edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5b7d;
    case 0x102a5bfbu: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5bfb;
    case 0x102a5c08u: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5c08;
    case 0x102a5c1du: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5c1d;
    case 0x102a5c2eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5c2e;
    case 0x102a5c43u: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5c43;
    case 0x102a5c54u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5c54;
    case 0x102a5c6cu: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5c6c;
    case 0x102a5c79u: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5c79;
    case 0x102a5c8eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5c8e;
    case 0x102a5cd4u: eax = in_eax; in_edx = machine_edx; al_m20_d = xi_ldf64(pnx_sp0 + (-40)); al_m18_d = xi_ldf64(pnx_sp0 + (-32)); al_m10_d = xi_ldf64(pnx_sp0 + (-24)); al_m8_d = xi_ldf64(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a5cd4;
    case 0x102a5ce9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5ce9;
    case 0x102a5d02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102a5d02;
    case 0x102a5d0du: eax = in_eax; edx = machine_edx; goto E_102a5d0d;
    case 0x102a5d12u: eax = in_eax; edx = machine_edx; goto E_102a5d12;
    case 0x102a5d22u: eax = in_eax; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5d22;
    case 0x102a5d30u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5d30;
    default: break;
    }
E_102a5a90:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    d1 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (24));
    if ((xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a5b7d;
    }
    eax = xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102a5ab2:
    d2 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (24));
    if (!(d2 < (XI_GLOBAL(uint32_t, 0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 0u, in_fswx);
        goto L_102a5b7d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 0u, in_fswx);
E_102a5ac6:
    d3 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (16));
    if ((xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a5b25;
    }
    eax = xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102a5ad8:
    d4 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (16));
    if (!(d4 < (XI_GLOBAL(uint32_t, 0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 0u, in_fswx);
        goto L_102a5b25;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 0u, in_fswx);
E_102a5ae8:
    d5 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (8));
    if ((xi_fsw(d5, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_102a5b10;
    eax = xi_fsw(d5, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102a5afa:
    d6 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (8));
    if (!(d6 < (XI_GLOBAL(uint32_t, 0x10340bd8u)))) goto L_102a5b10;
E_102a5b0a:
    *out_ebp = in_ebp;
    return 0u;
L_102a5b10: ;
E_102a5b10:
    d7 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, arg1) + (0)) / xi_ldf64(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (0), (uint64_t)(-d7));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 1u;
L_102a5b25: ;
E_102a5b25:
    d8 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, arg1) + (16)) * xi_ldf64(XI_PTR(unsigned char *, arg1) + (0))) * (XI_GLOBAL(uint32_t, 0x10340bd0u))));
    if (!(d9 < (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        x0 = d9;
        goto L_102a5b4e;
    }
    x0 = d9;
E_102a5b46:
    *out_ebp = in_ebp;
    return 0u;
L_102a5b4e: ;
E_102a5b4e:
    d10 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (16));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(x0)) - xi_ldf64(XI_PTR(unsigned char *, arg1) + (8))) / xi_fr(pnx_fcw, xi_faddp(d10, d10)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (0), (uint64_t)(d11));
    d12 = xi_ldf64(XI_PTR(unsigned char *, arg1) + (16));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, -xi_ldf64(XI_PTR(unsigned char *, arg1) + (8)) - xi_fr(pnx_fcw, sqrt(x0))) / xi_fr(pnx_fcw, xi_faddp(d12, d12)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (8), (uint64_t)(d13));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 2u;
L_102a5b7d: ;
E_102a5b7d:
    d14 = xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) / xi_ldf64(XI_PTR(unsigned char *, arg1) + (24)));
    d15 = xi_fr(pnx_fcw, d14 * xi_ldf64(XI_PTR(unsigned char *, arg1) + (16)));
    xi_stf64(pnx_sp0 + (-24), (double)(d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * xi_ldf64(XI_PTR(unsigned char *, arg1) + (8))) - xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x10340bc8u)) * xi_fr(pnx_fcw, d15 * d15))) * (XI_GLOBAL(uint32_t, 0x10340bc8u)));
    d17 = xi_fr(pnx_fcw, d14 * xi_ldf64(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf64(pnx_sp0 + (-40), (double)(d16));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) * d15) * (XI_GLOBAL(uint32_t, 0x10340bc0u))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * d15) * (XI_GLOBAL(uint32_t, 0x10340bc8u)))), xi_fr(pnx_fcw, d14 * xi_ldf64(XI_PTR(unsigned char *, arg1) + (0))))) * (XI_GLOBAL(uint32_t, 0x1032ab90u)));
    xi_stf64(pnx_sp0 + (-32), (double)(d18));
    d19 = xi_fr(pnx_fcw, d16 * xi_fr(pnx_fcw, d16 * d16));
    xi_stf64(pnx_sp0 + (-16), (double)(d19));
    d20 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d18 * d18), xi_fr(pnx_fcw, d16 * xi_fr(pnx_fcw, d16 * d16))));
    if ((xi_fsw(d20, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d20, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        al_m10_d = d15;
        al_m20_d = d16;
        al_m18_d = d18;
        al_m8_d = d19;
        x0 = d20;
        goto L_102a5c6c;
    }
    eax = xi_fsw(d20, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    al_m10_d = d15;
    al_m20_d = d16;
    al_m18_d = d18;
    al_m8_d = d19;
    x0 = d20;
E_102a5bfb:
    if (!(x0 < (XI_GLOBAL(uint32_t, 0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 1u, in_fswx);
        goto L_102a5c6c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 1u, in_fswx);
E_102a5c08:
    if ((xi_fsw(al_m18_d, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(al_m18_d, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a5c43;
    }
    eax = xi_fsw(al_m18_d, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102a5c1d:
    if (!(al_m18_d < (XI_GLOBAL(uint32_t, 0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(al_m18_d, (XI_GLOBAL(uint32_t, 0x10340bd8u)), (*pnx_top), 0u, in_fswx);
        goto L_102a5c43;
    }
E_102a5c2e:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
L_102a5d0d: ;
E_102a5d0d:
    eax = 1u;
L_102a5d12: ;
E_102a5d12:
    if ((int32_t)eax <= 0)
    {
        x0 = xi_fr(pnx_fcw, xi_ldf64(pnx_sp0 + (-24)) * (XI_GLOBAL(uint32_t, 0x10340bc8u)));
        goto L_102a5d30;
    }
    edx = 0u;
    x0 = xi_fr(pnx_fcw, xi_ldf64(pnx_sp0 + (-24)) * (XI_GLOBAL(uint32_t, 0x10340bc8u)));
L_102a5d22: ;
E_102a5d22:
    d39 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, arg2 + edx * 8u)) - x0);
    xi_stf64(XI_PTR(unsigned char *, arg2 + edx * 8u), (uint64_t)(d39));
    if ((int32_t)(edx + 1u) < (int32_t)eax)
    {
        edx = edx + 1u;
        goto L_102a5d22;
    }
L_102a5d30: ;
E_102a5d30:
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102a5c43: ;
E_102a5c43:
    d21 = (XI_GLOBAL(uint32_t, 0x10340bb8u));
    xi_fpush(pnx_st, pnx_top, -al_m18_d);
    xi_fpush(pnx_st, pnx_top, d21);
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-40)));

    free_CIpow_10312cd0(eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    d22 = xi_fpop(pnx_st, pnx_top);
    x0 = d22;
E_102a5c54:
    xi_stf64(XI_PTR(unsigned char *, arg2) + (0), (uint64_t)(xi_fr(pnx_fcw, x0 + x0)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (8), (uint64_t)(-x0));
    eax = 2u;
    goto L_102a5d12;
L_102a5c6c: ;
E_102a5c6c:
    if (!(x0 < (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx);
        goto L_102a5cd4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx);
E_102a5c79:
    d23 = xi_fr(pnx_fcw, al_m18_d / xi_fr(pnx_fcw, sqrt(-al_m8_d)));
    xi_fpush(pnx_st, pnx_top, -d23);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));

    ((uint32_t (*)(void))(uintptr_t)0x10313820u)();
    d24 = xi_fpop(pnx_st, pnx_top);
    x0 = d24;
E_102a5c8e:
    d25 = xi_fr(pnx_fcw, sqrt(-xi_ldf64(pnx_sp0 + (-40))));
    d26 = xi_fr(pnx_fcw, x0 * (XI_GLOBAL(uint32_t, 0x10340bc8u)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (0), (uint64_t)(xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d26)) * xi_fr(pnx_fcw, xi_faddp(d25, d25)))));
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, d26 + (XI_GLOBAL(uint32_t, 0x1032a850u))))) * xi_fr(pnx_fcw, xi_faddp(d25, d25)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (8), (uint64_t)(-d27));
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, d26 - (XI_GLOBAL(uint32_t, 0x1032a850u))))) * xi_fr(pnx_fcw, xi_faddp(d25, d25)));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (16), (uint64_t)(-d28));
    eax = 3u;
    goto L_102a5d12;
L_102a5cd4: ;
E_102a5cd4:
    xi_stf64(pnx_sp0 + (-16), (double)(xi_fr(pnx_fcw, sqrt(x0))));
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = in_edx;
    d29 = xi_fr(pnx_fcw, sqrt(x0));
    d30 = (XI_GLOBAL(uint32_t, 0x10340bb8u));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(x0)) + al_m18_d);
    xi_fpush(pnx_st, pnx_top, d31);
    xi_fpush(pnx_st, pnx_top, d30);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));

    t32 = free_CIpow_10312cd0(eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    t33 = in_ecx;
    t34 = machine_edx;
    d35 = xi_fpop(pnx_st, pnx_top);
    eax = t32;
    ecx = t33;
    edx = t34;
    x0 = d35;
E_102a5ce9:
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)x0));
    d36 = (XI_GLOBAL(uint32_t, 0x10340bb8u));
    d37 = xi_fr(pnx_fcw, xi_ldf64(pnx_sp0 + (-16)) - xi_ldf64(pnx_sp0 + (-32)));
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, d37);
    xi_fpush(pnx_st, pnx_top, d36);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));

    free_CIpow_10312cd0(cow_f2bits((double)(float)x0), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    d38 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    x1 = d38;
    x0 = -x0;
E_102a5d02:
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)x1));
    xi_stf64(XI_PTR(unsigned char *, arg2) + (0), (uint64_t)(xi_fr(pnx_fcw, xi_faddp(x0, x1))));
    goto L_102a5d0d;
    return eax;
}
