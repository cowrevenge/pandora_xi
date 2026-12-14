/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ad51.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fFEXP_1031ad51_1031ad51.h"
#include "fn_1031ae9e_1031ae9e.h"
#include "free_safe_fdivr_1031e7d1_1031e7d1.h"

uint32_t free_fFEXP_1031ad51(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d12;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
    case 0x1031ad63u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad63;
    case 0x1031ad70u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad70;
    case 0x1031ad7bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1031ad7b;
    case 0x1031ad7fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1031ad7f;
    case 0x1031ad84u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad84;
    case 0x1031ad89u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad89;
    case 0x1031ad8bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad8b;
    case 0x1031ad8fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad8f;
    case 0x1031ad91u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031ad91;
    case 0x1031b048u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1031b048;
    default: break;
    }
E_1031ad51:
    xi_st8(XI_PTR(unsigned char *, in_ebp) + (-144), (uint8_t)(0xfeu));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffff00ffu);
    d1 = xi_fr(pnx_fcw, xin0 * 1.4426950408889634);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, d1);

    t2 = fn_1031ae9e(0u, XI_CAST(unsigned char *, in_ecx), in_eax, in_ebp, in_ecx, in_edx, in_fswx, in_eax, in_ebp, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    eax = t2;
    ecx = t3;
    edx = t4;
    x1 = d5;
    x0 = d6;
E_1031ad63:
    t7 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-159));
    if (!(t7 & 1u))
    {
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, 1.0));
    }
    else
    {
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, 1.0));
E_1031ad70:
        t8 = (XI_GLOBAL(uint32_t, 0x109b26a4u));
        if (t8 == 1u)
        {
E_1031ad7f:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x1);
            xi_fpush(pnx_st, pnx_top, 1.0);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t9 = free_safe_fdivr_1031e7d1(eax, machine_edx, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
            t10 = in_ecx;
            t11 = machine_edx;
            d12 = xi_fpop(pnx_st, pnx_top);
            eax = t9;
            ecx = t10;
            edx = t11;
            x1 = d12;
        }
        else
        {
E_1031ad7b:
            x1 = xi_fr(pnx_fcw, 1.0 / x1);
        }
    }
E_1031ad84:
    if ((edx & 0x40u) == 0u)
    {
E_1031ad89:
        x1 = xi_fr(pnx_fcw, xi_fscale(x1, x0));
    }
E_1031ad8b:
    if ((uint8_t)(ecx >> 8u) != 0u)
    {
E_1031ad8f:
        x1 = -x1;
    }
E_1031ad91:
E_1031b048:
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
    return eax;
}
