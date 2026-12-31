/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f0c6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ftbuf_1031f0c6_1031f0c6.h"
#include "free_flush_10318845_10318845.h"

void free_ftbuf_1031f0c6(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx = in_edx;
    uint32_t t1;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (13)) & 0x10u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            free_flush_10318845(0u, arg2, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, arg2) + (13), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (13)) & 0xeeu));
            xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0u));
            edx = t1;
        }
    }
    *out_edx = edx;
    return;
}
