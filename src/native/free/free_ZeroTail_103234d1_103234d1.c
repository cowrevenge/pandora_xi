/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103234d1 */
#define XI_TYPED
#include "free_ZeroTail_103234d1_103234d1.h"

uint32_t free_ZeroTail_103234d1(uint32_t *arg1, uint32_t arg2)
{
    uint32_t *eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_divs(arg2, 0x20u);
    t2 = xi_mods(arg2, 0x20u);
    t3 = xi_divs(arg2, 0x20u);
    t4 = xi_mods(arg2, 0x20u);
    if ((arg1[(int32_t)t1] & (~(0xffffffffu << ((0x1fu - t4) & 0x1fu)))) != 0u)
    {
        goto L_10323516;
    }
    esi = t1;
    if (((int32_t)(esi + 1u)) >= 3)
    {
        goto L_10323511;
    }
    esi = esi + 1u;
    eax = &arg1[(int32_t)esi];
L_10323503:;
    if ((*eax) != 0u)
    {
        goto L_10323516;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = eax + (1);
        esi = esi + 1u;
        goto L_10323503;
    }
L_10323511:;
    return 1u;
L_10323516:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ZeroTail_103234d1(a0, a1) free_ZeroTail_103234d1((uint32_t *)(uintptr_t)(a0), (a1))
