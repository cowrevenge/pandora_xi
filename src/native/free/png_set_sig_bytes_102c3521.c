/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3521.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_sig_bytes_102c3521.h"
#include "png_error_102bc97e.h"

uint32_t png_set_sig_bytes(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    if ((int32_t)arg2 > 8)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (png_error(0u, arg1, 0x103c8408u, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x10u), arg1, 0x103c8408u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx), pnx_callee_eax);
    }
    if ((int32_t)arg2 < 0)
    {
        eax = 0u;
    }
    else
    {
        eax = arg2;
    }
    xi_st8(XI_PTR(unsigned char *, arg1) + (300), (uint8_t)((uint8_t)eax));
    return (uint32_t)(eax);
}
