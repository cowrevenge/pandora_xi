/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f0c6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ftbuf_1031f0c6_1031f0c6.h"
#include "free_flush_10318845_10318845.h"

void free_ftbuf_1031f0c6(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t edx;
    uint32_t t1;

    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg2 + 0xdu)) & 0x10u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            { pnx_callee_eax = reg_eax; free_flush_10318845(0u, arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t1 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, arg2 + 0xdu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2 + 0xdu)) & 0xeeu));
            xi_st32(XI_PTR(unsigned char *, arg2 + 0x18u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg2 + 8u), (uint32_t)(0u));
            edx = t1;
        }
    }
    *out_edx = edx;
    return;
}
