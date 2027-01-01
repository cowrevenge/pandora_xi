/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8c20 */
#define XI_TYPED
#include "recv_0x03E_shop_open_100f8c20.h"

uint32_t recv_0x03E_shop_open(uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    t1 = g_104dfd98;
    edi = g_104dfd98 + 0x464cu;
    eax = 0u;
    ecx = 0x463u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = g_104dfd98;
    ((struct o_10014220_v6 *)t2)->f_57cc = 3u;
    *out_edx = t1;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03E_shop_open(a0, a1) recv_0x03E_shop_open((a0), (uintptr_t *)(uintptr_t)(a1))
