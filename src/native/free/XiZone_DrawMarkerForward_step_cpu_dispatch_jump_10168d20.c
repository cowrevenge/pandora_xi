/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10168d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_DrawMarkerForward_step_cpu_dispatch_jump_10168d20.h"

void XiZone_DrawMarkerForward_step_cpu_dispatch_jump(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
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
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    double loc_88_f;
    double loc_8c_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x10168d67u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_10168d67;
    case 0x10168d6fu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_10168d6f;
    case 0x10168da3u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; goto E_10168da3;
    case 0x10168e2au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_10168e2a;
    case 0x10168e7eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_10168e7e;
    case 0x10168f0au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_10168f0a;
    case 0x10168f2cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; goto E_10168f2c;
    default: break;
    }
E_10168d20:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x89u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-152)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0x89u, 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1), 0u, 0u);
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg1), 0x42u);
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
    ecx = 5u;
L_10168d67: ;
E_10168d67:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg3));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_10168d67;
    }
E_10168d6f:
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t8));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-164), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    pnx_gcall(0x102d79c3u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7));
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg1), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    esi = 0x1037673cu;
L_10168da3: ;
E_10168da3:
    d10 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376480u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (-2)) * 0xcu)));
    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d10));
    d11 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376484u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (-2)) * 0xcu)));
    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d11));
    d12 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376488u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (-2)) * 0xcu)));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d12));
    d13 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376480u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * 0xcu)));
    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)d13));
    d14 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376484u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * 0xcu)));
    xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d14));
    d15 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376488u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * 0xcu)));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d15));
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (-4)) != 0u)
    {
        loc_8c_f = (double)(float)d11;
        loc_88_f = (double)(float)d12;
        x1 = (double)arg_0x10;
        x0 = d10;
E_10168e7e:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(cow_f2bits(loc_88_f)));
        d19 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376480u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (4)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d19));
        d20 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376484u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (4)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d20));
        d21 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376488u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (4)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d21));
        d22 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376480u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d22));
        d23 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376484u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d23));
        d24 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376488u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * 0xcu)));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(loc_8c_f)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d24));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)x0));
        eax = 4u;
    }
    else
    {
        loc_8c_f = (double)(float)d11;
        loc_88_f = (double)(float)d12;
        x1 = (double)arg_0x10;
        x0 = d10;
E_10168e2a:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(cow_f2bits(loc_8c_f)));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(cow_f2bits(loc_88_f)));
        d16 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376480u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d16));
        d17 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376484u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d17));
        d18 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10376488u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d18));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)x0));
        eax = 3u;
    }
E_10168f0a:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(arg1), 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))), 0x10u);
    if ((int32_t)(esi + 0xau) < (int32_t)0x103769bcu)
    {
        esi = esi + 0xau;
        goto L_10168da3;
    }
E_10168f2c:
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    return;
}
