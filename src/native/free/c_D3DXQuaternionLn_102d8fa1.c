/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8fa1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionLn_102d8fa1.h"
#include "WithinEpsilon_102d6203.h"

void c_D3DXQuaternionLn(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t15;
    uint32_t t16;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d8fb9u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102d8fb9;
    case 0x102d8fc1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d8fc1;
    case 0x102d8fdcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_102d8fdc;
    case 0x102d8fe6u: ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_102d8fe6;
    case 0x102d9002u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102d9002;
    case 0x102d9005u: ecx = in_ecx; edx = machine_edx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9005;
    case 0x102d9015u: ecx = in_ecx; edx = machine_edx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9015;
    default: break;
    }
E_102d8fa1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (12));
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        esi = arg_0x8;
        goto L_102d9002;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    esi = arg_0x8;
E_102d8fb9:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10313820u)(in_esi, (uint32_t)(uintptr_t)(self)));
    t4 = in_ecx;
    t5 = machine_edx;
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
E_102d8fc1:
    arg_0x8 = (float)((float)x0);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    d7 = (double)(float)xi_fr(pnx_fcw, sin(x0));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d7));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d7));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t8 = WithinEpsilon(cow_f2bits((double)(float)d7), cow_f2bits((double)(float)0.0), cow_f2bits((double)(float)d7), cow_f2bits((double)(float)0.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
E_102d8fdc:
    if (eax != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_102d9005;
    }
E_102d8fe6:
    d10 = xi_fr(pnx_fcw, (double)arg_0x8 / (double)xi_ldf32(pnx_sp0 + (-8)));
    d11 = xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d13));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102d9015: ;
E_102d9015:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)0.0));
    *out_esi = loc_c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return;
L_102d9002: ;
E_102d9002:
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_esi;
L_102d9005: ;
E_102d9005:
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d14));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t16));
    goto L_102d9015;
}
