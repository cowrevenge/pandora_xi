/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_error_null_read_function_10253850.h"
#include "png_error_102bc97e.h"

void png_error_null_read_function(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x1025385bu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_1025385b;
    case 0x10253861u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_10253861;
    case 0x1025386cu: eax = in_eax; ecx = (*out_ecx); goto E_1025386c;
    default: break;
    }
E_10253850:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80));
        ecx = arg_0x4;
        goto L_10253861;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80));
    ecx = arg_0x4;
E_1025385b:
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_10253861: ;
E_10253861:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (png_error(0u, ecx, 0x10389d70u, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), ecx, 0x10389d70u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
E_1025386c:
    return;
}
