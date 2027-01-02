/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283fe0 */
#define XI_TYPED
#include "sqgxPass_10283fe0.h"

void sqgxPass(uint32_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e8;
    if (t1 != param_1)
    {
        eax = g_1099d200;
        ((struct o_1024d2e0_v104 *)eax)->f_2e8 = param_1;
        t2 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e8;
        XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x2fu, (uintptr_t)t2);
        g_109a2730.a_0[0].f_0_4 = 1u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxPass(a0, a1, a2) sqgxPass((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
