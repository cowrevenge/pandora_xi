/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313904.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fFMOD_10313904.h"
#include "free_adj_fprem_1031e9ec_1031e9ec.h"

uint32_t fFMOD(uint32_t pnx_entry, unsigned char *self, uint32_t in_c0, uint32_t in_c1, uint32_t in_c2, uint32_t in_c3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_c2, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    double x0;
    double x1;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    switch (pnx_entry)
    {
    case 0x10313906u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_10313906;
    case 0x1031390fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_1031390f;
    case 0x10313913u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_10313913;
    case 0x1031391fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_1031391f;
    default: break;
    }
E_10313904:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    x1 = xin1;
    x0 = xin0;
L_10313906: ;
E_10313906:
    t1 = (XI_GLOBAL(uint32_t, 0x109b26a4u));
    if (t1 == 1u) goto L_10313913;
E_1031390f:
    *out_c2 = 0;
    if (xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx) >> 0xau & 1u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx);
        x1 = xi_fr(pnx_fcw, fmod(x1, x0));
        goto L_10313906;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx);
    x1 = xi_fr(pnx_fcw, fmod(x1, x0));
L_1031391f: ;
E_1031391f:
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
L_10313913: ;
E_10313913:
    *out_eax = eax;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = free_adj_fprem_1031e9ec(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, pnx_fcw);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    if (xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx) >> 0xau & 1u)
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx);
        ecx = t3;
        edx = t4;
        x1 = d5;
        x0 = d6;
        goto L_10313906;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx);
    edx = t4;
    x1 = d5;
    x0 = d6;
    goto L_1031391f;
    return eax;
}
