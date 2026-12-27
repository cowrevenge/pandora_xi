/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e77a0 */
#define XI_TYPED
#include "YkWndFriendMain_bit_math_routine_100e77a0.h"

uint32_t YkWndFriendMain_bit_math_routine(struct o_100e7760_0 *arg1, uintptr_t *out_edx)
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
        eax = arg1->f_c;
        edx = t1;
        goto L_100e77fd;
    }
    eax = arg1->f_c;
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
                uint32_t b = eax;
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
    if (((eax >> 1u) & 0x3ffu) != arg1->a_1a[(int32_t)(edx & 7u)].f_0)
    {
        ecx = eax >> 1u;
        edx = (uint32_t)(((int32_t)arg1->a_1a[(int32_t)(edx & 7u)].f_0) >> 0x1fu);
        goto L_100e77ee;
    }
    ecx = eax >> 1u;
    eax = arg1->a_1a[(int32_t)(edx & 7u)].f_0;
    edx = (uint32_t)(((int32_t)arg1->a_1a[(int32_t)(edx & 7u)].f_0) >> 0x1fu);
    if (0u == edx)
    {
        goto L_100e77fd;
    }
L_100e77ee:;
    *out_edx = edx;
    return ecx & 0x3ffu;
L_100e77fd:;
    *out_edx = edx;
    return (eax & 0xffff0000u) | 0xffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_bit_math_routine(a0, a1) YkWndFriendMain_bit_math_routine((struct o_100e7760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
