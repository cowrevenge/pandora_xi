/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f461b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x86_D3DXMatrixMultiply_102f461b.h"

void x86_D3DXMatrixMultiply(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d2;
    double d3;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t t1;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f462eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102f462e;
    case 0x102f4633u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102f4633;
    case 0x102f4641u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f4641;
    case 0x102f4656u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f4656;
    case 0x102f4681u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f4681;
    case 0x102f468fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f468f;
    case 0x102f4691u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102f4691;
    case 0x102f469fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f469f;
    case 0x102f46adu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f46ad;
    case 0x102f46bdu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f46bd;
    case 0x102f46e6u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f46e6;
    case 0x102f46f7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f46f7;
    default: break;
    }
E_102f461b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (arg_0xc != arg_0x4)
    {
        eax = arg_0x4;
        loc_4 = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_102f469f;
    }
    eax = arg_0x4;
    esi = arg_0xc;
E_102f462e:
    t1 = arg_0x8;
    if (t1 == eax) goto L_102f4691;
E_102f4633:
    ecx = arg_0x8;
    edx = arg_0xc;
    ebx = arg_0x4;
    edi = 0xfffffffcu;
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
L_102f4641: ;
E_102f4641:
    esi = 0xfffffff0u;
    x3 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + edx + 0x40u));
    x2 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + edx + 0x30u));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + edx + 0x20u));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + edx + 0x10u));
L_102f4656: ;
E_102f4656:
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x40u)));
    d2 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x48u))), xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x40u))))), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x44u))), xi_fr(pnx_fcw, x3 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x4cu)))))));
    xi_stf32(XI_PTR(unsigned char *, ebx + esi * 4u + 0x40u), (float)((float)d2));
    if (esi + 4u != 0u)
    {
        esi = esi + 4u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_102f4656;
    }
E_102f4681:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_fpush(pnx_st, pnx_top, x2);
    xi_fpush(pnx_st, pnx_top, x3);
    if (edi + 1u != 0u)
    {
        ebx = ebx + 4u;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_102f4641;
    }
E_102f468f:
L_102f46f7: ;
E_102f46f7:
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102f4691: ;
E_102f4691:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    arg_0xc = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
L_102f469f: ;
E_102f469f:
    ecx = arg_0x8;
    edx = arg_0xc;
    ebx = arg_0x4;
    edi = 0xfffffffcu;
L_102f46ad: ;
E_102f46ad:
    esi = 0xfffffffcu;
    x3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    x2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
L_102f46bd: ;
E_102f46bd:
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x10u)));
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x30u))), xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x10u))))), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x20u))), xi_fr(pnx_fcw, x3 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x40u)))))));
    xi_stf32(XI_PTR(unsigned char *, ebx + esi * 4u + 0x10u), (float)((float)d3));
    if (esi + 1u != 0u)
    {
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_102f46bd;
    }
E_102f46e6:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_fpush(pnx_st, pnx_top, x2);
    xi_fpush(pnx_st, pnx_top, x3);
    if (edi + 1u != 0u)
    {
        ecx = ecx + 0x10u;
        ebx = ebx + 0x10u;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_102f46ad;
    }
    goto L_102f46f7;
}
