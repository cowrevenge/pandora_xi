/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f46fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x86_D3DXMatrixMultiplyTranspose_102f46fe.h"

void x86_D3DXMatrixMultiplyTranspose(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
double d1;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_8;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f470cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f470c;
    case 0x102f4711u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f4711;
    case 0x102f4714u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f4714;
    case 0x102f4728u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f4728;
    case 0x102f473cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f473c;
    case 0x102f4766u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f4766;
    case 0x102f4774u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f4774;
    case 0x102f477eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f477e;
    case 0x102f4785u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f4785;
    default: break;
    }
E_102f46fe:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg_0x4 == arg_0x8) goto L_102f4711;
    eax = arg_0x4;
E_102f470c:
    if (eax != arg_0xc) goto L_102f4714;
L_102f4711: ;
E_102f4711:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
L_102f4714: ;
E_102f4714:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    ecx = arg_0x8;
    edx = arg_0xc;
    edi = 0xfffffffcu;
    loc_4 = in_ebp;
    loc_4c = in_ebx;
    loc_50 = in_esi;
    loc_8 = eax;
    loc_54 = in_edi;
L_102f4728: ;
E_102f4728:
    ebx = eax + edi * 4u + 0x10u;
    esi = 0xfffffffcu;
    x3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    x2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
L_102f473c: ;
E_102f473c:
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x10u)));
    d1 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x30u))), xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x10u))))), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x20u))), xi_fr(pnx_fcw, x3 * (double)xi_ldf32(XI_PTR(unsigned char *, edx + esi * 4u + 0x40u)))))));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d1));
    if (esi + 1u != 0u)
    {
        ebx = ebx + 0x10u;
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102f473c;
    }
E_102f4766:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_fpush(pnx_st, pnx_top, x2);
    xi_fpush(pnx_st, pnx_top, x3);
    if (edi + 1u != 0u)
    {
        ecx = ecx + 0x10u;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102f4728;
    }
E_102f4774:
    if (xi_ld32(pnx_sp0 + (-8)) == arg_0x4)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
        esi = xi_ld32(pnx_sp0 + (-8));
E_102f477e:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10u));
        edi = eax;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
E_102f4785:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
