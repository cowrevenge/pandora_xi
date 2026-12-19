/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006d270_1006d270.h"

void CMoProcessor_fn_1006d270(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d2;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1006d293u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1006d293;
    case 0x1006d297u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1006d297;
    case 0x1006d2a2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1006d2a2;
    case 0x1006d2b7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1006d2b7;
    case 0x1006d2c6u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1006d2c6;
    case 0x1006d2d1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1006d2d1;
    case 0x1006d2dcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1006d2dc;
    default: break;
    }
E_1006d270:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    t1 = arg_0x8 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    arg_0x8 = (uint32_t)(4u);
    ebx = t1;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    loc_48 = in_ebx;
    loc_4c = in_ebp;
    loc_50 = in_esi;
    loc_54 = in_edi;
    loc_44 = t1;
L_1006d297: ;
E_1006d297:
    ebx = ebx + esi;
    ebp = 4u;
    edi = arg_0xc;
L_1006d2a2: ;
E_1006d2a2:
    d2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    eax = edi;
    ecx = ebx;
    edx = 4u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    x0 = d2;
L_1006d2b7: ;
E_1006d2b7:
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_1006d2b7;
    }
    edx = edx - 1u;
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)))));
E_1006d2c6:
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)x0));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1006d2a2;
    }
    esi = esi + 4u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
E_1006d2d1:
    t3 = arg_0x8 - 1u;
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t3);
    if (t4 != 1u) goto L_1006d293;
E_1006d2dc:
    t5 = arg_0x4;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edi = t5;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    *out_edx = edx;
    return;
L_1006d293: ;
E_1006d293:
    ebx = loc_44;
    goto L_1006d297;
}
