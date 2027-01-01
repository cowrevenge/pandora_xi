/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7900 */
#define XI_TYPED
#include "gcFriendFfxiCharValidCheck_100e7900.h"

void gcFriendFfxiCharValidCheck(struct o_100e7900_0 *param_1, uintptr_t *out_eax)
{
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    t1 = param_1->f_fc;
    if (!(t1 & 1u))
    {
        eax = in_eax & 0xffffff00u;
    }
    else
    {
        pf = PARITY(t1 & 1u);
        zf = !(t1 & 1u);
        sf = ((int8_t)(t1 & 1u)) < 0;
        t2 = param_1->f_8;
        t3 = param_1->f_c;
        edx = t2;
        esi = t3;
        cf = 0u;
        of = 0u;
        {
            {
                uint32_t c = 0x11u & 31u;
                if (c)
                {
                    uint32_t a = edx;
                    uint32_t b = esi;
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
        if (param_1->a_1e[(int32_t)(edx & 7u)].f_0 != ((struct o_100e19a0_v0 *)g_104df770)->f_130)
        {
            eax = in_eax & 0xffffff00u;
        }
        else
        {
            eax = (in_eax & 0xffffff00u) | 1u;
        }
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendFfxiCharValidCheck(a0, a1) gcFriendFfxiCharValidCheck((struct o_100e7900_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
