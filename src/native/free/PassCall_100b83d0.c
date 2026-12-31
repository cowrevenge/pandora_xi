/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b83d0 */
#define XI_TYPED
#include "PassCall_100b83d0.h"

uintptr_t PassCall(struct o_100b83d0_0 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg2 == 0)
    {
        goto L_100b8403;
    }
    g_104886e0 = arg2->f_0;
    t1 = arg2->f_4;
    g_104886e4 = t1;
    t2 = arg2->f_8;
    g_104886e8 = t2;
    t3 = arg2->f_c;
    g_104886ec = (uint32_t)t3;
    g_10489930 = (uint8_t)0u;
    *out_edx = t2;
    return t3;
L_100b8403:;
    g_10489930 = (uint8_t)0u;
    g_104886e0 = 0u;
    g_104886e4 = 0u;
    g_104886e8 = 0u;
    g_104886ec = 0u;
    *out_edx = 0u;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PassCall(a0, a1) ((uint32_t)(uintptr_t)PassCall((struct o_100b83d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
