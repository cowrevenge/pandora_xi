/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f89fb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_crc32_102f89fb.h"

uint32_t D3DX_crc32(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t sp0, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t table = 0x10348e10u;
    const unsigned char *len_addr = pnx_sp0 + (12);
    if (arg1 == 0u)
    {
        *out_edx = 0u;
        return 0u;
    }

    uint32_t edx = arg1;
    uint32_t esi = ~arg0;
    uint32_t len = arg2;

    if (len >= 8u)
    {
        uint32_t count = len >> 3;

        while (count != 0u)
        {
            uint32_t byte0 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted0 = esi >> 8;

            len -= 8u;
            arg_0xc = (uint32_t)(len);

            uint32_t idx = (byte0 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted0;
            edx++;

            uint32_t byte1 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted1 = esi >> 8;
            idx = (byte1 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted1;
            edx++;

            uint32_t byte2 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted2 = esi >> 8;
            idx = (byte2 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted2;
            edx++;

            uint32_t byte3 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted3 = esi >> 8;
            idx = (byte3 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted3;
            edx++;

            uint32_t byte4 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted4 = esi >> 8;
            idx = (byte4 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted4;
            edx++;

            uint32_t byte5 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted5 = esi >> 8;
            idx = (byte5 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted5;
            edx++;

            uint32_t byte6 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted6 = esi >> 8;
            idx = (byte6 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted6;
            edx++;

            uint32_t byte7 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            uint32_t shifted7 = esi >> 8;
            idx = (byte7 ^ esi) & 0xffu;
            esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted7;
            edx++;

            count--;
        }
    }

    while (len != 0u)
    {
        uint32_t byte = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        uint32_t shifted = esi >> 8;
        uint32_t idx = (byte ^ esi) & 0xffu;
        esi = xi_ld32(XI_PTR(unsigned char *, table + idx * 4u)) ^ shifted;
        edx++;

        len--;
        arg_0xc = (uint32_t)(len);
    }

    *out_edx = edx;
    return ~esi;
    return 0u;
}
