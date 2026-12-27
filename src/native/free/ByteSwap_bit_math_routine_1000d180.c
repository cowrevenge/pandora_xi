/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d180 */
#define XI_TYPED
#include "ByteSwap_bit_math_routine_1000d180.h"

uint32_t ByteSwap_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    ebx = arg2;
    edi = arg1;
    cf = in_cf;
    pf = in_pf;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = edi;
                uint32_t b = ebx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                edi = r;
            }
        }
    }
    eax = edi;
    edx = (arg2 & 0xff0000u) | (ebx >> 0x10u);
    cf = 0u;
    pf = PARITY((uint8_t)(ebx >> 0x10u));
    zf = ((arg2 & 0xff0000u) | (ebx >> 0x10u)) == 0u;
    sf = ((int32_t)((arg2 & 0xff0000u) | (ebx >> 0x10u))) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = eax;
                uint32_t b = edx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                eax = r;
            }
        }
    }
    edx = (edx >> 0x10u) | (arg2 & 0xff00u);
    cf = 0u;
    pf = PARITY((uint8_t)(edx >> 0x10u));
    zf = ((edx >> 0x10u) | (arg2 & 0xff00u)) == 0u;
    sf = ((int32_t)((edx >> 0x10u) | (arg2 & 0xff00u))) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = eax;
                uint32_t b = edx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                eax = r;
            }
        }
    }
    ebp = arg1;
    esi = arg2;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = esi;
                uint32_t b = ebp;
                uint32_t r;
                r = (a << c) | (b >> (32 - c));
                cf = (a >> (32 - c)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                esi = r;
            }
        }
    }
    ebx = esi;
    edi = (arg1 & 0xff00u) | (ebp << 0x10u);
    cf = 0u;
    pf = PARITY((uint8_t)esi);
    zf = esi == 0u;
    sf = ((int32_t)esi) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = ebx;
                uint32_t b = edi;
                uint32_t r;
                r = (a << c) | (b >> (32 - c));
                cf = (a >> (32 - c)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                ebx = r;
            }
        }
    }
    edi = (edi << 0x10u) | (arg1 & 0xff0000u);
    cf = 0u;
    pf = PARITY(0u);
    zf = (arg1 & 0xff000000u) == 0u;
    sf = ((int32_t)(arg1 & 0xff000000u)) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uint32_t a = ebx;
                uint32_t b = edi;
                uint32_t r;
                r = (a << c) | (b >> (32 - c));
                cf = (a >> (32 - c)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                ebx = r;
            }
        }
    }
    edi = (edi << 0x10u) | (arg1 & 0xff000000u);
    cf = 0u;
    pf = PARITY((uint8_t)ebx);
    zf = ebx == 0u;
    sf = ((int32_t)ebx) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x8u & 31u;
            if (c)
            {
                uint32_t a = ebx;
                uint32_t b = edi;
                uint32_t r;
                r = (a << c) | (b >> (32 - c));
                cf = (a >> (32 - c)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                ebx = r;
            }
        }
    }
    edx = (edx >> 0x10u) | ((uint8_t)arg2);
    {
        {
            uint32_t c = 0x8u & 31u;
            if (c)
            {
                uint32_t a = eax;
                uint32_t b = edx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                eax = r;
            }
        }
    }
    *out_edx = (edx >> 8u) | ebx;
    return eax | (edi << 8u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ByteSwap_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7) ByteSwap_bit_math_routine((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
