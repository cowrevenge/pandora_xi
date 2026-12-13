/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030b054.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_ifast_1030b054.h"
#include "D3DX_pidct8x8aan_1030cb8f.h"

void D3DX_jpeg_idct_ifast(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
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
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
    t3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)) & 0xfffffff8u;
    if ((XI_GLOBAL(uint32_t, 0x103ce448u)) == 0u)
    {
        eax = t1;
        ecx = t3;
        edx = t2;
        loc_98 = t1;
        loc_a4 = t2;
        loc_a8 = t3;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-148)));
        t6 = (D3DX_pidct8x8aan(XI_CAST(unsigned char *, ecx), arg3, loc_a8, loc_a4, arg4, arg5, loc_98, 0u, edx), 0u);
        t7 = in_edx;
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
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-76)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030ceeau)(arg3, loc_a8, loc_a4, arg4, arg5, loc_98, xi_ld32(pnx_sp0 + (-148)), xi_ld32(pnx_sp0 + (-144)), xi_ld32(pnx_sp0 + (-140)), xi_ld32(pnx_sp0 + (-136)), xi_ld32(pnx_sp0 + (-132)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), xi_ld32(pnx_sp0 + (-84)), xi_ld32(pnx_sp0 + (-80)));
        t5 = in_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
