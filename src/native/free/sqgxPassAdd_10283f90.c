/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283f90 */
#define XI_TYPED
#include "sqgxPassAdd_10283f90.h"

uintptr_t sqgxPassAdd(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        t1 = (uint32_t)param_1 + ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e8;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e8 = t1;
        t2 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e8;
        reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t4 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t3)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t3)), (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0x2fu, (uintptr_t)t2);
        eax = t4;
        g_109a2730.a_0[0].f_0_4 = 1u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxPassAdd(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqgxPassAdd((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
