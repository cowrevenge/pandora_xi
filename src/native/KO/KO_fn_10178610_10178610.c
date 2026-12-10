/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_10178610_10178610.h"

uint32_t KO_fn_10178610(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0xd, uint32_t arg_0xe, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d10;
    double d11;
    double d14;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1017861fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017861f;
    case 0x10178623u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10178623;
    case 0x1017862fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1017862f;
    case 0x10178637u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10178637;
    case 0x101786eau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101786ea;
    case 0x10178705u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10178705;
    default: break;
    }
E_10178610:
    eax = 0x10632040u;
    ecx = arg_0x4;
    ebx = 0u;
L_1017861f: ;
E_1017861f:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (t1 == ecx) goto L_10178637;
E_10178623:
    if ((int32_t)(ebx + 1u) < 256)
    {
        eax = eax + 0x70u;
        ebx = ebx + 1u;
        goto L_1017861f;
    }
    eax = eax + 0x70u;
E_1017862f:
    return 0xffffffffu;
L_10178637: ;
E_10178637:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    t2 = eax;
    edi = t2 + 8u;
    eax = 0u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t3 = (uint8_t)arg_0xe;
    t4 = arg_0xd;
    arg_0x4 = (uint32_t)(t3);
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t4);
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t2) + (24), (uint32_t)(0x3f000000u));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_st32(XI_PTR(unsigned char *, t2) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (48), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)((float)d6));
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)arg3);
    xi_st32(XI_PTR(unsigned char *, t2) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (56), (uint32_t)(0u));
    d8 = xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(XI_PTR(unsigned char *, t2) + (16), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(XI_PTR(unsigned char *, t2) + (20), (uint32_t)((float)d9));
    d10 = (double)arg_0x10;
    d11 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, t2) + (60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, t2) + (64), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, t2) + (68), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, t2) + (84), (uint32_t)(arg5));
    if (d10 == d11)
    {
        edx = t2 + 8u;
        goto L_10178705;
    }
    edx = t2 + 8u;
E_101786ea:
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x10);
    xi_st32(XI_PTR(unsigned char *, edx) + (96), (uint32_t)(arg4));
    xi_stf32(XI_PTR(unsigned char *, edx) + (92), (uint32_t)((float)d14));
    return ebx;
L_10178705: ;
E_10178705:
    xi_st32(XI_PTR(unsigned char *, edx) + (96), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, edx) + (92), (uint32_t)(0x3f800000u));
    return ebx;
    return eax;
}
