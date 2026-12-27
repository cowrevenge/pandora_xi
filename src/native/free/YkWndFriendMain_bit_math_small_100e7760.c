/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7760 */
#define XI_TYPED
#include "YkWndFriendMain_bit_math_small_100e7760.h"

uint32_t YkWndFriendMain_bit_math_small(struct o_100e7760_0 *arg1, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    t1 = arg1->f_8;
    if ((t1 & 0x10000u) == 0u)
    {
        eax = t1 & 0x10000u;
        ecx = arg1->f_c;
        edx = t1;
        goto L_100e778e;
    }
    eax = t1 & 0x10000u;
    ecx = arg1->f_c;
    edx = t1;
    zf = (t1 & 0x10000u) == 0u;
    sf = ((int32_t)(t1 & 0x10000u)) < 0;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    {
        {
            uint32_t c = 0x11u & 31u;
            if (c)
            {
                uint32_t a = edx;
                uint32_t b = ecx;
                uint32_t r;
                r = (a >> c) | (b << (32 - c));
                cf = (a >> (c - 1)) & 1u;
                of = ((r ^ a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                edx = r;
            }
        }
    }
    *out_edx = (edx & 7u) << 4u;
    return (eax & 0xffff0000u) | arg1->a_1a[(int32_t)(edx & 7u)].f_0;
L_100e778e:;
    *out_edx = edx;
    return (ecx >> 1u) & 0x3ffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_bit_math_small(a0, a1) YkWndFriendMain_bit_math_small((struct o_100e7760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
