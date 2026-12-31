/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030b008.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_islow_1030b008.h"
#include "D3DX_midct8x8llm_1030c4d7.h"
#include "D3DX_pidct8x8llm_1030c075.h"

uint32_t D3DX_jpeg_idct_islow(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (284)) + 0x80u;
    t2 = (uint32_t)(pnx_sp0_src + (uint32_t)(-140)) & 0xfffffff8u;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
    if ((XI_GLOBAL(uint8_t, 0x103ce448u)) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_98 = t1;
        loc_a4 = t2;
        loc_a8 = t3;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t6 = (D3DX_pidct8x8llm(0u, arg4, arg5, loc_98, arg3, loc_a8, loc_a4, eax, in_ebx, ecx, edx, (pnx_sp0_src - 0xb0u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_98 = t1;
        loc_a4 = t2;
        loc_a8 = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x94u;
        t4 = D3DX_midct8x8llm(arg4, arg5, loc_98, arg3, loc_a8, loc_a4, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x1cu));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}
