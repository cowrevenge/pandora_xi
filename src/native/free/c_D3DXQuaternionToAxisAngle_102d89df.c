/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d89df.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionToAxisAngle_102d89df.h"

void c_D3DXQuaternionToAxisAngle(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d1;
    double d12;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x102d8a1fu: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a1f;
    case 0x102d8a23u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a23;
    case 0x102d8a41u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a41;
    case 0x102d8a43u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a43;
    case 0x102d8a4au: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a4a;
    case 0x102d8a52u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a52;
    case 0x102d8a58u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a58;
    case 0x102d8a5eu: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a5e;
    case 0x102d8a6cu: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a6c;
    case 0x102d8a73u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a73;
    case 0x102d8a77u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102d8a77;
    default: break;
    }
E_102d89df:
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        x0 = d4;
E_102d8a58:
        if (arg2 != 0u)
        {
E_102d8a5e:
            xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)1.0));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)0.0));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)0.0));
        }
E_102d8a6c:
        if (arg3 == 0u)
        {
            eax = arg3;
            edx = in_edx;
        }
        else
        {
E_102d8a73:
            xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((float)0.0));
            eax = arg3;
            edx = in_edx;
        }
    }
    else
    {
        x0 = d4;
E_102d8a1f:
E_102d8a41:
        if (arg2 != 0u)
        {
E_102d8a23:
            d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
            d6 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d6));
            d7 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d7));
            d8 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
            xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d8));
        }
E_102d8a43:
        if (arg3 == 0u)
        {
            eax = arg2;
            edx = in_edx;
        }
        else
        {
E_102d8a4a:
            *out_eax = arg2;
            *out_edx = in_edx;
            d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
            xi_fpush(pnx_st, pnx_top, d9);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10313820u)(in_esi, in_ebp);
            t11 = machine_edx;
            d12 = xi_fpop(pnx_st, pnx_top);
            eax = t10;
            edx = t11;
            x0 = d12;
E_102d8a52:
            xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((float)xi_fr(pnx_fcw, x0 + x0)));
        }
    }
E_102d8a77:
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
