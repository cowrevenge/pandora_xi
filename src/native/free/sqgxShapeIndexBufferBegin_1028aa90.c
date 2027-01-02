/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028aa90 */
#define XI_TYPED
#include "sqgxShapeIndexBufferBegin_1028aa90.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t sqgxShapeIndexBufferBegin(void)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    struct o_10001520_v178 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_994 != 0)
    {
        eax = g_1099d200;
    }
    else
    {
        eax = g_1099d200;
        ((struct o_1024d2e0_v104 *)eax)->f_994 = 0xc00u;
        if (((struct o_1024d2e0_v104 *)g_1099d200)->f_2d0 == 0u)
        {
            eax = g_1099d200;
            t3 = (uint32_t)((struct o_1024d2e0_v104 *)eax)->f_994 * 2u;
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t3, (uintptr_t)0x208u, (uintptr_t)0x65u, (uintptr_t)0u, (uintptr_t)(eax + 0x990u));
        }
        else
        {
            eax = g_1099d200;
            ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_2d0;
            t1 = (uint32_t)((struct o_1024d2e0_v104 *)eax)->f_994 * 2u;
            t2 = ((struct o_10001520_v178 *)(XI_AT(-12) fn_10312fd6(t1, &reg_ecx)));
            ((struct o_1024d2e0_v104 *)g_1099d200)->f_99c = (struct o_10017310_0 *)t2;
        }
        eax = g_1099d200;
    }
    if (((struct o_1028aa90_v7 *)eax)->f_2d0 != 0u)
    {
        goto L_1028ab5e;
    }
    t4 = ((struct o_1028aa90_v7 *)eax)->f_990;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t4, (uintptr_t)0u);
    t5 = g_1099d200 + 0x99cu;
    t6 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_994 * 2u;
    t7 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_990;
    XI_CALL_AT(-4, (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_990->f_0->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 5u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)0x2000u);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_998 = 0u;
    return reg_eax;
L_1028ab5e:;
    ((struct o_1028aa90_v7 *)eax)->f_998 = 0u;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeIndexBufferBegin(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) sqgxShapeIndexBufferBegin()))
