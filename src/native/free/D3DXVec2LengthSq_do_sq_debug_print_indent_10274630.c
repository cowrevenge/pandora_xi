/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXVec2LengthSq_do_sq_debug_print_indent_10274630.h"
#include "sq_debug_printf_102858b0.h"

void D3DXVec2LengthSq_do_sq_debug_print_indent(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1027463au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1027463a;
    case 0x10274657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10274657;
    default: break;
    }
E_10274630:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    pnx_gcall(0x1028a0d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1027463a:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t4 = sq_debug_printf(0x103b27b4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10274657:
    *out_edx = edx;
    return;
}
