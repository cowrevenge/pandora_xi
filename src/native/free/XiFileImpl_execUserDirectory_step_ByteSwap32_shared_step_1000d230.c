/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d230 */
#define XI_TYPED
#include "XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step_1000d230.h"

uintptr_t XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(uintptr_t arg1, uintptr_t arg2, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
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
                uintptr_t a = edi;
                uintptr_t b = ebx;
                uintptr_t r;
                r = ((uint32_t)a >> c) | ((uint32_t)b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                edi = r;
            }
        }
    }
    eax = edi;
    edx = ((uint32_t)arg2 & 0xff0000u) | ((uint32_t)ebx >> 0x10u);
    cf = 0u;
    pf = PARITY((uint8_t)((uint32_t)ebx >> 0x10u));
    zf = (((uint32_t)arg2 & 0xff0000u) | ((uint32_t)ebx >> 0x10u)) == 0u;
    sf = ((int32_t)(((uint32_t)arg2 & 0xff0000u) | ((uint32_t)ebx >> 0x10u))) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = eax;
                uintptr_t b = edx;
                uintptr_t r;
                r = ((uint32_t)a >> c) | (((uint32_t)b) << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                eax = r;
            }
        }
    }
    edx = (edx >> 0x10u) | ((uint32_t)arg2 & 0xff00u);
    cf = 0u;
    pf = PARITY((uint8_t)(edx >> 0x10u));
    zf = ((edx >> 0x10u) | ((uint32_t)arg2 & 0xff00u)) == 0u;
    sf = ((int32_t)((edx >> 0x10u) | ((uint32_t)arg2 & 0xff00u))) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = eax;
                uintptr_t b = edx;
                uintptr_t r;
                r = ((uint32_t)a >> c) | (((uint32_t)b) << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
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
                uintptr_t a = esi;
                uintptr_t b = ebp;
                uintptr_t r;
                r = ((uint32_t)a << c) | ((uint32_t)b >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                esi = r;
            }
        }
    }
    ebx = esi;
    edi = ((uint32_t)arg1 & 0xff00u) | ((uint32_t)ebp << 0x10u);
    cf = 0u;
    pf = PARITY((uint8_t)esi);
    zf = esi == 0;
    sf = ((int32_t)esi) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = ebx;
                uintptr_t b = (uint32_t)edi;
                uintptr_t r;
                r = ((uint32_t)a << c) | (((uint32_t)b) >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                ebx = r;
            }
        }
    }
    edi = (((uint32_t)edi) << 0x10u) | ((uint32_t)arg1 & 0xff0000u);
    cf = 0u;
    pf = PARITY(0u);
    zf = ((uint32_t)arg1 & 0xff000000u) == 0u;
    sf = ((int32_t)((uint32_t)arg1 & 0xff000000u)) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = ebx;
                uintptr_t b = (uint32_t)edi;
                uintptr_t r;
                r = ((uint32_t)a << c) | (((uint32_t)b) >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                ebx = r;
            }
        }
    }
    edi = (((uint32_t)edi) << 0x10u) | ((uint32_t)arg1 & 0xff000000u);
    cf = 0u;
    pf = PARITY((uint8_t)ebx);
    zf = ebx == 0;
    sf = ((int32_t)ebx) < 0;
    of = 0u;
    {
        {
            uint32_t c = 0x8u & 31u;
            if (c)
            {
                uintptr_t a = ebx;
                uintptr_t b = (uint32_t)edi;
                uintptr_t r;
                r = ((uint32_t)a << c) | (((uint32_t)b) >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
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
                uintptr_t a = eax;
                uintptr_t b = edx;
                uintptr_t r;
                r = ((uint32_t)a >> c) | (((uint32_t)b) << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                eax = r;
            }
        }
    }
    *out_edx = (edx >> 8u) | (uint32_t)ebx;
    return (uint32_t)eax | (((uint32_t)edi) << 8u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiFileImpl_execUserDirectory_step_ByteSwap32_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
