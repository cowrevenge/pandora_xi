/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030b008.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_islow_1030b008.h"

void D3DX_jpeg_idct_islow(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)) & 0xfffffff8u;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
    if ((XI_GLOBAL(uint32_t, 0x103ce448u)) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_98 = t1;
        loc_a4 = t2;
        loc_a8 = t3;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-148)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030c075u)(arg3, loc_a8, loc_a4, arg4, arg5, loc_98);
        t7 = in_edx;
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
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030c4d7u)(arg3, loc_a8, loc_a4, arg4, arg5, loc_98);
        t5 = in_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
