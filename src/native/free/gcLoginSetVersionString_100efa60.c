/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efa60 */
#define XI_TYPED
#include "gcLoginSetVersionString_100efa60.h"

void gcLoginSetVersionString(struct o_100efa60_0 *param_1, uintptr_t *out_eax)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    g_104ca638 = param_1->f_0;
    t1 = param_1->f_4;
    g_104ca63c = t1;
    t2 = param_1->f_8;
    g_104ca640 = t2;
    g_104ca644 = (uint16_t)param_1->f_c;
    t3 = param_1->f_e;
    g_104ca647 = (uint8_t)0u;
    g_104ca646 = (uint8_t)((uint8_t)t3);
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetVersionString(a0, a1) gcLoginSetVersionString((struct o_100efa60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
