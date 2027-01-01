/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7870 */
#define XI_TYPED
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"

void gcFriendActiveCharContentsCheckFfxi(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t cf;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    uint32_t in_cf = 0u;
    uint32_t in_zf = 0u;
    uint32_t in_sf = 0u;
    uint32_t in_of = 0u;
    uint32_t in_pf = 0u;
    t1 = ((struct o_100e7870_0 *)param_1)->f_8;
    t2 = ((struct o_100e7870_0 *)param_1)->f_c;
    ecx = t1;
    edx = t2;
    cf = in_cf;
    pf = in_pf;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
    {
        {
            uint32_t c = 0x11u & 31u;
            if (c)
            {
                uint32_t a = ecx;
                uint32_t b = edx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                ecx = r;
            }
        }
    }
    t3 = ((struct o_100e7870_0 *)param_1)->a_1a[(int32_t)(ecx & 7u)].f_0;
    {
        *out_eax = ((uint32_t)param_1 & 0xffffff00u) | (((uint16_t)t3) == 1u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendActiveCharContentsCheckFfxi(a0, a1) gcFriendActiveCharContentsCheckFfxi((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
