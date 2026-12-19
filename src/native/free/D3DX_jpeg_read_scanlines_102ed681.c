/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed681.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_read_scanlines_102ed681.h"

uint32_t D3DX_jpeg_read_scanlines(uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (16)) == 0xcdu)
    {
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x12u));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(esi));
        t2 = machine_edx;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (120)) < xi_ld32(XI_PTR(unsigned char *, esi) + (96)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ecx));
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (8), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(esi));
            t5 = machine_edx;
            edx = t5;
        }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (384));
        arg_0x4 = (uint32_t)(0u);
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(arg3));
        t7 = machine_edx;
        t8 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (120)) + t8));
        eax = t8;
        edx = t7;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x77u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 0xffffffffu);
        t3 = machine_edx;
        eax = 0u;
        edx = t3;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
    return eax;
}
