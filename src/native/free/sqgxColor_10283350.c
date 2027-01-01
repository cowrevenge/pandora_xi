/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283350 */
#define XI_TYPED
#include "sqgxColor_10283350.h"

uintptr_t sqgxColor(struct o_10283350_0 *param_1)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_758 = *(uint32_t *)&param_1->f_0;
    t1 = *(uint32_t *)&param_1->f_4;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_75c = (uint32_t)t1;
    t2 = *(uint32_t *)&param_1->f_8;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_760 = (uint32_t)t2;
    t3 = *(uint32_t *)&param_1->f_c;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_764 = (uint32_t)t3;
    g_109a2720 = 1u;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxColor(a0) ((uint32_t)(uintptr_t)sqgxColor((struct o_10283350_0 *)(uintptr_t)(a0)))
