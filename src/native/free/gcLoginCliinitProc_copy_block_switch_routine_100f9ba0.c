/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_copy_block_switch_routine_100f9ba0.h"

uint32_t gcLoginCliinitProc_copy_block_switch_routine(uint32_t dest, uint32_t src, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t *out_edx)
{
uint32_t selector = (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (4)) - 1u;

    if (selector > 3u)
    {
        xi_st32(XI_PTR(unsigned char *, dest) + (245224), (uint32_t)(1u));
        return 1u;
    }

    switch (selector)
    {
    case 0u:
    {
        uint32_t edx;
        uint32_t eax;

        xi_st32(XI_PTR(unsigned char *, dest) + (245224), (uint32_t)(0u));

        edx = xi_ld32(XI_PTR(unsigned char *, src) + (8));
        xi_st32(XI_PTR(unsigned char *, dest) + (245228), (uint32_t)(edx));

        eax = xi_ld32(XI_PTR(unsigned char *, src) + (12));
        xi_st32(XI_PTR(unsigned char *, dest) + (245232), (uint32_t)(eax));

        eax = (eax & 0xFFFFFF00u) | 1u;

        *out_edx = edx;
        return eax;
    }

    case 1u:
    case 2u:
    {
        uint32_t byte5;
        uint32_t count;
        uint32_t eax;
        uint32_t edi;
        uint32_t esi;
        uint32_t n;
        uint32_t i;

        xi_st32(XI_PTR(unsigned char *, dest) + (245224), (uint32_t)(0u));

        byte5 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (5));
        count = (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (6));

        eax = byte5 * 3u;
        eax = (eax & 0xFFFFFF00u) | 1u;

        esi = src + 8u;
        if (selector == 1u)
        {
            edi = dest + 0x3bdf4u + (byte5 * 3u) * 4u;
        }
        else
        {
            edi = dest + 0x3be54u + (byte5 * 3u) * 4u;
        }

        n = count >> 2u;
        for (i = 0u; i < n; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, edi + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi + i * 4u))));
        }

        n = count & 3u;
        for (i = 0u; i < n; ++i)
        {
            xi_st8(XI_PTR(unsigned char *, edi + (count >> 2u) * 4u + i), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + (count >> 2u) * 4u + i))));
        }

        *out_edx = count;
        return eax;
    }

    case 3u:
    {
        uint32_t count;
        uint32_t eax;
        uint32_t edi;
        uint32_t esi;
        uint32_t n;
        uint32_t i;

        xi_st32(XI_PTR(unsigned char *, dest) + (245224), (uint32_t)(0u));

        count = (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (6));
        eax = count;
        eax = (eax & 0xFFFFFF00u) | 1u;

        esi = src + 8u;
        edi = dest + 0x3bfd4u;

        n = count >> 2u;
        for (i = 0u; i < n; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, edi + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi + i * 4u))));
        }

        n = count & 3u;
        for (i = 0u; i < n; ++i)
        {
            xi_st8(XI_PTR(unsigned char *, edi + (count >> 2u) * 4u + i), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + (count >> 2u) * 4u + i))));
        }

        *out_edx = dest;
        return eax;
    }

    default:
        xi_st32(XI_PTR(unsigned char *, dest) + (245224), (uint32_t)(1u));
        return 1u;
    }
    return eax;
}
