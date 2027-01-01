/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed681.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_read_scanlines_102ed681.h"

uint32_t D3DX_jpeg_read_scanlines(uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x10u)) == 0xcdu)
    {
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x14u), (uint32_t)(0x12u));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x18u), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)))), 0x12u, 0u, t1, 0u, 1u, esi);
        t2 = (*out_edx);
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x78u)) < xi_ld32(XI_PTR(unsigned char *, esi + 0x60u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x78u));
        if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(ecx));
            t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x60u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 8u)) + 8u), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 8u)))), 0x12u, 0u, t4, 0u, 1u, esi);
            t5 = (*out_edx);
            edx = t5;
        }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x180u));
        arg_0x4 = 0u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t6 + 4u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 4u, esi, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg3);
        t7 = (*out_edx);
        t8 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi + 0x78u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi + 0x78u)) + t8));
        eax = t8;
        edx = t7;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x78u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x14u), (uint32_t)(0x77u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 4u)), 0x12u, 0u, ecx, 0u, 2u, esi, 0xffffffffu);
        t3 = (*out_edx);
        eax = 0u;
        edx = t3;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
}
