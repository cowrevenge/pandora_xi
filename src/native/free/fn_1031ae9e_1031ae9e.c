/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ae9e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031ae9e_1031ae9e.h"
#include "fn_1031ae50_1031ae50.h"

uint32_t fn_1031ae9e(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    uint32_t t2;
    uint32_t t4;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
    case 0x1001031ae50u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; goto E_1001031ae50;
    default: break;
    }
E_1031ae9e:
    d1 = (XI_GLOBAL(uint32_t, 0x103d093eu));
    xi_st16(XI_PTR(unsigned char *, in_ebp) + (-160), (uint16_t)((uint16_t)xi_fsw(d1, fabs(xin0), (*pnx_top), 0u, in_fswx)));
    t2 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-159));
    if ((t2 & 0x41u) != 0u) goto L_1001031ae50;
E_1031aebb:
    xi_st16(XI_PTR(unsigned char *, in_ebp) + (-160), (uint16_t)((uint16_t)xi_fsw(xi_frnd_cw(pnx_fcw, xin0), 0.0, (*pnx_top), 1u, in_fswx)));
    d3 = xi_fr(pnx_fcw, xin0 - xi_frnd_cw(pnx_fcw, xin0));
    t4 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-159));
    xi_st16(XI_PTR(unsigned char *, in_ebp) + (-160), (uint16_t)((uint16_t)xi_fsw(d3, 0.0, (*pnx_top), 1u, in_fswx)));
    *out_edx = (in_edx & 0xffffff00u) | t4;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_frnd_cw(pnx_fcw, xin0));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, exp2(fabs(d3)) - 1.0));
    return in_eax;
L_1001031ae50: ;
E_1001031ae50:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(fn_1031ae50(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_ebp, (uint32_t)(uintptr_t)(self), in_edx, in_fswx, in_ebp, in_edx, &pnx_callee_st, &pnx_callee_top, 0u));
    return 0u;
}
