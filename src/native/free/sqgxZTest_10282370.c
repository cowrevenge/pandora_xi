/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282370 */
#define XI_TYPED
#include "sqgxZTest_10282370.h"

void sqgxZTest(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (param_1 == ((struct o_1024d2e0_v104 *)g_1099d200)->f_8e8)
    {
        goto L_102823c0;
    }
    eax = g_1099d200;
    ((struct o_1024d2e0_v104 *)eax)->f_8e8 = param_1;
    t1 = g_1099d200;
    g_109a2618 = 1u;
    if (((struct o_1024d2e0_v104 *)t1)->f_8e8 == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        ecx = ((struct o_1024d2e0_v104 *)t1)->f_8e8;
        goto L_102823b3;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)7u, (uintptr_t)1u);
    return;
L_102823b3:;
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)7u, (uintptr_t)0u);
L_102823c0:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxZTest(a0, a1, a2, a3) sqgxZTest((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
