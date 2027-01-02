/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254430 */
#define XI_TYPED
#include "png_global_state_routine_10254430.h"
#include "operator_delete_10311bf0.h"

void png_global_state_routine(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((*((uint8_t **)&g_10668c78.a_0[0].p_7b4)) == 0)
    {
        eax = (uintptr_t)(*((uint8_t **)&g_10668c78.a_0[0].p_7b4));
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)(*((uint8_t **)&g_10668c78.a_0[0].p_7b4));
        if (((uint8_t *)eax)[-1] == 0u)
        {
            ecx = (self & 0xffffff00u) | ((uint8_t *)eax)[-1];
            goto L_1025444c;
        }
        ecx = (self & 0xffffff00u) | ((uint8_t *)eax)[-1];
        if (((uint8_t)ecx) == 0xffu)
        {
            goto L_1025444c;
        }
        ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)(((uint8_t)ecx) - 1u));
        edx = in_edx;
    }
L_10254456:;
    *((uint8_t **)&g_10668c78.a_0[0].p_7b4) = 0;
    *((uint32_t *)&g_10668c78.a_0[0].p_7b8) = 0u;
    *((uint32_t *)&g_10668c78.a_0[0].p_7bc) = 0u;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1025444c:;
    *out_eax = (uintptr_t)(((uint8_t *)eax) + (-1));
    t1 = (uint32_t)(XI_AT(-8) operator_delete((uintptr_t)(((uint8_t *)eax) + (-1)), &pnx_callee_eax, out_ecx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    goto L_10254456;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_global_state_routine(a0, a1, a2, a3) (XI_SP(a0) png_global_state_routine((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
