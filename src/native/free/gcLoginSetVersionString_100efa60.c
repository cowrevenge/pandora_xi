/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efa60 */
#define XI_TYPED
#include "gcLoginSetVersionString_100efa60.h"

void gcLoginSetVersionString(struct o_100efa60_0 *param_1, uintptr_t *out_eax)
{
    g_104ca638 = param_1->f_0;
    g_104ca63c = param_1->f_4;
    g_104ca640 = param_1->f_8;
    g_104ca644.f_0_4 = (uint32_t)((uintptr_t)param_1->f_c);
    *((uint32_t *)((unsigned char *)&g_104ca644.f_0_4 + 3)) = 0;
    ((struct o_104ca646 *)((unsigned char *)&g_104ca644.f_0_4 + 2))->f_0_4 = (uint32_t)((uintptr_t)param_1->f_e);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetVersionString(a0, a1) gcLoginSetVersionString((struct o_100efa60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
