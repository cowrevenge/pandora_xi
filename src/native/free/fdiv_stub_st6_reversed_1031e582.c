/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031e582.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fdiv_stub_st6_reversed_1031e582.h"
#include "fdiv_main_routine_1031dfe0.h"

uint32_t fdiv_stub_st6_reversed(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = 0u;
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x6;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    double xin2 = xi_st(pnx_st, pnx_top, 2);
    double xin3 = xi_st(pnx_st, pnx_top, 3);
    double xin4 = xi_st(pnx_st, pnx_top, 4);
    double xin5 = xi_st(pnx_st, pnx_top, 5);
    double xin6 = xi_st(pnx_st, pnx_top, 6);
    double xin7 = xi_st(pnx_st, pnx_top, 7);
    switch (pnx_entry)
    {
    case 0x1031e590u: eax = in_eax; edx = (*out_edx); x6 = xi_st(pnx_st, pnx_top, 0); xin2 = xi_st(pnx_st, pnx_top, 1); xin3 = xi_st(pnx_st, pnx_top, 2); xin4 = xi_st(pnx_st, pnx_top, 3); xin5 = xi_st(pnx_st, pnx_top, 4); xin6 = xi_st(pnx_st, pnx_top, 5); xin1 = xi_st(pnx_st, pnx_top, 6); goto E_1031e590;
    default: break;
    }

    xi_st80(XI_PTR(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), xin0);
    xi_st80(XI_PTR(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-44))), xin7);
    *out_edx = in_edx;
    t1 = fdiv_main_routine_1031dfe0(xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), 0u, 0u, (pnx_sp0_src - 0x30u), pnx_st, pnx_top, pnx_fcw, &reg_ecx, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x6 = d3;
    E_1031e590: ;
    *out_edx = edx;
    *pnx_top = (*pnx_top + 8u) & 7u;
    xi_fpush(pnx_st, pnx_top, x6);
    xi_fpush(pnx_st, pnx_top, xin6);
    xi_fpush(pnx_st, pnx_top, xin5);
    xi_fpush(pnx_st, pnx_top, xin4);
    xi_fpush(pnx_st, pnx_top, xin3);
    xi_fpush(pnx_st, pnx_top, xin2);
    xi_fpush(pnx_st, pnx_top, xin1);
    return eax;
}
