/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c6fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "crc32_102c6fe0.h"

uint32_t crc32(uint32_t sp0, uint32_t seed, uint32_t ptr, uint32_t len, uint32_t edi, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *len_addr = pnx_sp0 + (12);
    const uint32_t table = 0x10342f88u;

    uint32_t edx = ptr;

    if (edx == 0u)
    {
        *out_edx = 0u;
        return 0u;
    }

    uint32_t eax = ~seed;
    const uint32_t ecx = 0xffu;

    if (len >= 8u)
    {
        uint32_t edi = len >> 3;

        do
        {
            uint32_t b0 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));

            len -= 8u;
            arg_0xc = (uint32_t)(len);

            uint32_t idx = (eax & ecx) ^ b0;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b1 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b1;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b2 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b2;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b3 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b3;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b4 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b4;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b5 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b5;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b6 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b6;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            uint32_t b7 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            idx = (eax & ecx) ^ b7;
            eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
            ++edx;

            --edi;
        } while (edi != 0u);
    }

    while (len != 0u)
    {
        uint32_t b = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        uint32_t idx = (eax & ecx) ^ b;
        eax = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ (eax >> 8);
        ++edx;

        --len;
        arg_0xc = (uint32_t)(len);
    }

    *out_edx = edx;
    return ~eax;
    return eax;
}
