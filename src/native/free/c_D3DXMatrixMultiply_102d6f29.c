/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6f29.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixMultiply_102d6f29.h"

void c_D3DXMatrixMultiply(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d6f3du: esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102d6f3d;
    case 0x102d6f43u: esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102d6f43;
    case 0x102d6f46u: esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102d6f46;
    case 0x102d7151u: ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102d7151;
    case 0x102d715au: ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102d715a;
    default: break;
    }
E_102d6f29:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    if (arg1 == arg2) goto L_102d6f43;
E_102d6f3d:
    if (arg1 != arg3)
    {
        esi = arg1;
        goto L_102d6f46;
    }
L_102d6f43: ;
E_102d6f43:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
L_102d6f46: ;
E_102d6f46:
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (56))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (40)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (40))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (60)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (44)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (40))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (44)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)((float)d14));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (40))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)((float)d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (44)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)((float)d16));
    if (esi != arg1)
    {
E_102d7151:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10u));
        edi = arg1;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
E_102d715a:
    *out_edx = arg2;
    return;
}
