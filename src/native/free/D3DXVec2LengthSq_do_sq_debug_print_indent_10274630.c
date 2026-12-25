/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXVec2LengthSq_do_sq_debug_print_indent_10274630.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void D3DXVec2LengthSq_do_sq_debug_print_indent(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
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

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1027463a:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t4 = sq_debug_printf(0x103b27b4u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10274657:
    *out_edx = edx;
    return;
}
