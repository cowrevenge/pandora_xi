/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3521.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_sig_bytes_102c3521.h"
#include "png_error_102bc97e.h"

void png_set_sig_bytes(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if ((int32_t)arg2 > 8)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (png_error(0u, arg1, 0x103c8408u, in_ebp, in_ebx, (*out_ecx), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, arg1, 0x103c8408u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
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
    return;
}
