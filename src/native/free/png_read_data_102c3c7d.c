/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3c7d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_data_102c3c7d.h"
#include "png_error_102bc97e.h"

void png_read_data(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102c3c88u: eax = (*out_eax); in_edx = (*out_edx); goto E_102c3c88;
    case 0x102c3c97u: eax = (*out_eax); in_edx = (*out_edx); goto E_102c3c97;
    default: break;
    }
E_102c3c7d:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        goto L_102c3c97;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
E_102c3c88:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_102c3c97: ;
E_102c3c97:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (png_error(0u, arg1, 0x10389d70u, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), arg1, 0x10389d70u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
