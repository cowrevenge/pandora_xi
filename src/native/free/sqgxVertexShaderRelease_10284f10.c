/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284f10 */
#define XI_TYPED
#include "sqgxVertexShaderRelease_10284f10.h"

uintptr_t sqgxVertexShaderRelease(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_10284f1f;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_10284f3e;
        default:
            break;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a18 == 0)
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a18;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a18;
    E_10284f1f:;
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t1 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t1)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)eax);
        t2 = (*out_edx);
        t3 = g_1099d200;
        ((struct o_1024d2e0_v104 *)t3)->f_a18 = 0u;
        eax = t3;
        edx = t2;
    }
E_10284f3e:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxVertexShaderRelease(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) sqgxVertexShaderRelease(((a0) == 0x10284f1fu ? 1u : (a0) == 0x10284f3eu ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
