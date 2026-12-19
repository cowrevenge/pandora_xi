/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_error_null_read_function_10253850.h"
#include "png_error_102bc97e.h"

void png_error_null_read_function(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
L_10253861: ;
E_10253861:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    (png_error(0u, ecx, 0x10389d70u, in_ebp, in_ebx, (*out_ecx), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, ecx, 0x10389d70u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1025386c:
    return;
}
