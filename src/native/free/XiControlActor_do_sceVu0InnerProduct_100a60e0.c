/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a60e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_do_sceVu0InnerProduct_100a60e0.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "sceVu0InnerProduct_10027530.h"

void XiControlActor_do_sceVu0InnerProduct(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    if ((XI_GLOBAL(uint32_t, 0x10487f81u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487f81u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487f81u));
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
        if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u))) goto L_100a6118;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) == (double)(XI_GLOBAL(uint32_t, 0x103295d8u))) goto L_100a6216;
L_100a6118: ;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = sceVu0InnerProduct(arg1, 0x10487f64u, &pnx_callee_st, &pnx_callee_top, 0u);
        d3 = xi_fpop(pnx_st, pnx_top);
        if ((double)(XI_GLOBAL(uint32_t, 0x10487f64u)) != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x10487f64u)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = d3;
            goto L_100a614c;
        }
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x10487f64u)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d3;
        if ((double)(XI_GLOBAL(uint32_t, 0x10487f6cu)) == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x10487f6cu)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            goto L_100a6193;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x10487f6cu)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
L_100a614c: ;
        if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a6195;
        }
        t4 = (XI_GLOBAL(uint32_t, 0x1035bbbcu));
        t5 = (XI_GLOBAL(uint32_t, 0x1035bbc0u));
        XI_GLOBAL(uint32_t, 0x10487f64u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbb8u)));
;
        t6 = (XI_GLOBAL(uint32_t, 0x1035bbc4u));
        XI_GLOBAL(uint32_t, 0x10487f68u) = (uint32_t)(t4);
;
        XI_GLOBAL(uint32_t, 0x10487f6cu) = (uint32_t)(t5);
;
        XI_GLOBAL(uint32_t, 0x10487f70u) = (uint32_t)(t6);
;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (XiControlActor_SetAutoRunning(0u, machine_edx, 0u, &pnx_callee_edx), 0u);
L_100a6216: ;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x10487f64u))));
        t13 = (XI_GLOBAL(uint32_t, 0x10487f68u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t13));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x10487f6cu))));
        t14 = (XI_GLOBAL(uint32_t, 0x10487f70u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t14));
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return;
L_100a6193: ;
L_100a6195: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + xi_fr(pnx_fcw, d8 * d8)))) - xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10487f68u)) * (double)(XI_GLOBAL(uint32_t, 0x10487f68u))) + xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10487f6cu)) * (double)(XI_GLOBAL(uint32_t, 0x10487f6cu)))) + xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10487f64u)) * (double)(XI_GLOBAL(uint32_t, 0x10487f64u)))))));
    if ((xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x1032df8cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        XI_GLOBAL(uint32_t, 0x10487f64u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        XI_GLOBAL(uint32_t, 0x10487f68u) = (uint32_t)(t10);
;
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        XI_GLOBAL(uint32_t, 0x10487f6cu) = (uint32_t)(t11);
;
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        XI_GLOBAL(uint32_t, 0x10487f70u) = (uint32_t)(t12);
;
    }
    goto L_100a6216;
}
