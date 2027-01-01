/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7610 */
#define XI_TYPED
#include "gcFriendHandleIdGet_100e7610.h"

void gcFriendHandleIdGet(struct o_100e7610_0 *param_1, uintptr_t *out_eax)
{
    uint32_t reg_edx = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    uint32_t in_cf = 0u;
    uint32_t in_zf = 0u;
    uint32_t in_sf = 0u;
    uint32_t in_of = 0u;
    uint32_t in_pf = 0u;
    t1 = param_1->f_98;
    t2 = param_1->f_9c;
    eax = t1;
    edx = t2;
    cf = in_cf;
    pf = in_pf;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
    {
        {
            uint32_t c = 0x1u & 31u;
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
    reg_edx = (edx >> 1u) & 0xfffu;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendHandleIdGet(a0, a1) gcFriendHandleIdGet((struct o_100e7610_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
