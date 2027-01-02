/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282410 */
#define XI_TYPED
#include "sqgxAlphaTest_10282410.h"

uintptr_t sqgxAlphaTest(uintptr_t param_1, uintptr_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (param_1 != ((struct o_1024d2e0_v104 *)g_1099d200)->f_8ec)
    {
        ecx = g_1099d200;
        goto L_10282431;
    }
    ecx = g_1099d200;
    if (param_2 == ((struct o_1024d2e0_v104 *)ecx)->f_8f8)
    {
        eax = param_2;
        goto L_10282482;
    }
L_10282431:;
    ((struct o_10282410_v5 *)ecx)->a_8b0[15] = param_1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8f8 = param_2;
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    g_109a2618 = 1u;
    *out_edx = *((uintptr_t *)t1);
    t2 = *((uintptr_t *)t1);
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)t2)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x18u, (uintptr_t)param_2);
    t3 = (*out_edx);
    edx = t3;
    t4 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL((uintptr_t)((struct o_102501e0_v26 *)t4)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0xfu, (uintptr_t)param_1);
    t5 = (*out_ecx);
    ecx = t5;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t6 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t7 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t6)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x19u, (uintptr_t)7u);
    eax = t7;
L_10282482:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxAlphaTest(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)sqgxAlphaTest((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
