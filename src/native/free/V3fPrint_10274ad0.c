/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void V3fPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
double d3;
    double d4;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10274adau: ecx = (*out_ecx); edx = (*out_edx); goto E_10274ada;
    case 0x10274afeu: ecx = (*out_ecx); edx = (*out_edx); goto E_10274afe;
    default: break;
    }
E_10274ad0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, in_eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10274ada:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    sq_debug_printf(0x103b27bcu, (pnx_esp - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10274afe:
    return;
}
