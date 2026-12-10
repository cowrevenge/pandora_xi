/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "DmsgText_InvertBytes_10257300.h"
#include "DmsgText_swap_header_endian_10257400.h"

void XiAtelMess_do_InvertBytes(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (10));
    *out_ecx = xi_ld32(self + (4));
    t2 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (DmsgText_InvertBytes(t1, arg1, arg2, t1, &pnx_callee_edx), 0u);
    t3 = in_ecx;
    t4 = in_edx;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (8)) == 1u)
    {
        edx = t4;
    }
    else
    {
        eax = xi_ld32(self + (4));
        ecx = t3;
        edx = t4;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (DmsgText_swap_header_endian(arg1, eax, in_ecx, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t5 = in_edx;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
