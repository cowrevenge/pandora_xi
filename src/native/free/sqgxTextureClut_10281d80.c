/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281d80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureClut_10281d80.h"

uintptr_t sqgxTextureClut(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)param_1) < 0)
    {
        goto L_10281d99;
    }
    reg_eax = param_1;
    t1 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)param_1);
    eax = t1;
    return eax;
L_10281d99:;
    if (param_1 != 0xffffffffu)
    {
        eax = param_1;
    }
    else
    {
        t2 = *(uint32_t *)(r_1099d608 + XI_BY(0x1c, 0x2c) + ((int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)])) * XI_BY(40, 56));
        if (t2 != 1u)
        {
            eax = ((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)];
        }
        else
        {
            edx = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] * 5u;
            reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            t4 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t3)))->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t3)), (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)0u);
            eax = t4;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureClut(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqgxTextureClut((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
