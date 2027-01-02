/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030b054.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_ifast_1030b054.h"
#include "D3DX_midct8x8aan_1030ceea.h"
#include "D3DX_pidct8x8aan_1030cb8f.h"

uint32_t D3DX_jpeg_idct_ifast(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_98;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x11cu)) + 0x80u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u));
    t3 = pnx_sp0_src - 0x8cu & 0xfffffff8u;
    if ((XI_GLOBAL(uint8_t, 0x103ce448u)) == 0u)
    {
        eax = t1;
        ecx = t3;
        edx = t2;
        loc_98 = t1;
        loc_a4 = t2;
        loc_a8 = t3;
        *out_eax = eax;
        t6 = D3DX_pidct8x8aan(XI_CAST(unsigned char *, ecx), arg4, arg5, loc_98, arg3, loc_a8, loc_a4, reg_ebx, edx, (pnx_sp0_src - 0xb0u));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t1;
        ecx = t3;
        edx = t2;
        loc_98 = t1;
        loc_a4 = t2;
        loc_a8 = t3;
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-148), (uint32_t)(xi_ld32(pnx_sp0 + (-148)))); xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); xi_st32(pnx_sp0 + (-136), (uint32_t)(xi_ld32(pnx_sp0 + (-136)))); xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); xi_st32(pnx_sp0 + (-124), (uint32_t)(xi_ld32(pnx_sp0 + (-124)))); xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(pnx_sp0 + (-120)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); t4 = D3DX_midct8x8aan(arg4, arg5, loc_98, arg3, loc_a8, loc_a4, reg_ebx, reg_edi, reg_esi, (*out_eax), reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xb0u)); }
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}
