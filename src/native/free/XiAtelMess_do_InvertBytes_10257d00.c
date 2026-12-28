/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "DmsgText_InvertBytes_10257300.h"
#include "DmsgText_swap_header_endian_10257400.h"

uint32_t XiAtelMess_do_InvertBytes(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (10));
    *out_ecx = xi_ld32(self + (4));
    t2 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (DmsgText_InvertBytes(t1, arg1, arg2, t1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        (DmsgText_swap_header_endian(arg1, eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
