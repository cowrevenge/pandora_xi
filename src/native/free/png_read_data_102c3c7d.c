/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3c7d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_data_102c3c7d.h"
#include "png_error_102bc97e.h"

void png_read_data(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102c3c88u: eax = in_eax; in_edx = (*out_edx); goto E_102c3c88;
    case 0x102c3c97u: eax = in_eax; in_edx = (*out_edx); goto E_102c3c97;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_102c3c97: ;
E_102c3c97:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (png_error(0u, arg1, 0x10389d70u, in_ebp, in_ebx, (*out_ecx), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, arg1, 0x10389d70u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
