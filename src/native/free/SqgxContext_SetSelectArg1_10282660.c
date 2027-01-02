/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282660 */
#define XI_TYPED
#include "SqgxContext_SetSelectArg1_10282660.h"

uintptr_t SqgxContext_SetSelectArg1(uint32_t pnx_entry, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1028266f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102826df;
        default:
            break;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 == 0u)
    {
        eax = g_1099d200;
        edx = in_edx;
    }
    else
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    E_1028266f:;
        XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ecx, (uintptr_t)1u, (uintptr_t)2u);
        t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
        XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t1, (uintptr_t)2u, (uintptr_t)1u);
        t2 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
        XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t2, (uintptr_t)4u, (uintptr_t)2u);
        t3 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = t3;
        t4 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t5 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t4)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t4)), (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)5u, (uintptr_t)2u);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
E_102826df:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetSelectArg1(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) SqgxContext_SetSelectArg1(((a0) == 0x1028266fu ? 1u : (a0) == 0x102826dfu ? 2u : 0u), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
