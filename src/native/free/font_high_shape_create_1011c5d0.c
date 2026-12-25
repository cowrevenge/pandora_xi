/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_high_shape_create_1011c5d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TexBase_CopyName16_100397a0.h"

uint32_t font_high_shape_create(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t ebp0, uint32_t ebx0, uint32_t edi0, uint32_t esi0, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t product = (uint32_t)((int32_t)arg1 * (int32_t)arg2);
    const uint32_t size = (uint32_t)(product * 4u + 0x3du);

    *out_eax = product;
    *out_ebp = arg1;
    *out_edi = size;

    const uint32_t ptr = Allocator_Generic(size, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);

    *out_ebx = ebx0;
    *out_ebp = ebp0;
    *out_esi = esi0;
    *out_edi = edi0;

    if (ptr == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg0) + (0), (uint32_t)(0u));
        *out_edx = arg0;
        return 0u;
    }

    uint32_t p = ptr;
    uint32_t n = size >> 2;
    while (n != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, p) + (0), (uint32_t)(0u));
        p += 4u;
        --n;
    }

    n = size & 3u;
    while (n != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, p) + (0), (uint8_t)(0u));
        ++p;
        --n;
    }

    xi_st8(XI_PTR(unsigned char *, ptr) + (0), (uint8_t)(0x30u));

    *out_eax = 0u;
    *out_ecx = ptr + 1u;
    *out_edx = size;
    *out_edi = p;

    (TexBase_CopyName16(XI_CAST(unsigned char *, ptr + 1u), 0x1036c3f4u, 0u, 0u, &pnx_callee_edx), 0u);

    *out_ebx = ebx0;
    *out_ebp = ebp0;
    *out_esi = esi0;
    *out_edi = edi0;

    xi_st32(XI_PTR(unsigned char *, ptr) + (25), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, ptr) + (17), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (21), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, ptr) + (29), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ptr) + (31), (uint16_t)(0x20u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (33), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (37), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (41), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (45), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (49), (uint32_t)(0x100u));
    xi_st32(XI_PTR(unsigned char *, ptr) + (53), (uint32_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, ptr) + (57), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg0) + (0), (uint32_t)(ptr));

    return 0x20u;
    return 0u;
}
