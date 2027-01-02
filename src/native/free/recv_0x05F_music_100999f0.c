/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100999f0 */
#define XI_TYPED
#include "recv_0x05F_music_100999f0.h"

uint32_t recv_0x05F_music(struct o_100669d0_v1445 *arg3, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t t1;
    if (arg3->f_4 >= 8u)
    {
        eax = (in_eax & 0xffff0000u) | arg3->f_4;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | arg3->f_4;
        t1 = arg3->f_6;
        g_10482f1c = (uint16_t)0xffffu;
        g_10485fe4.a_0_2[(uint16_t)eax] = (uint16_t)((uint16_t)t1);
        eax = (uint16_t)eax;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x05F_music(a0, a1) recv_0x05F_music((struct o_100669d0_v1445 *)(uintptr_t)(a0), (a1))
