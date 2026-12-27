/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5ac0 */
#define XI_TYPED
#include "send_global_state_small_a_100e5ac0.h"

uint32_t send_global_state_small_a(uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    eax = 0u;
    ecx = arg1 + 0x19a58u;
L_100e5acc:;
    ((struct o_100e5ac0_v1 *)ecx)[-1].f_0_4 = (uint32_t)eax;
    ((struct o_100e5ac0_v1 *)ecx)->f_0_1 = (uint8_t)0u;
    if ((((uint32_t)eax) + 1u) < 0x10u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)((((struct o_100e5ac0_v1 *)ecx) + (2)));
        goto L_100e5acc;
    }
    ecx = (uintptr_t)((((struct o_100e5ac0_v1 *)ecx) + (2)));
    if (g_104b1774 == 0)
    {
        eax = g_104b1774;
        edx = in_edx;
    }
    else
    {
        eax = g_104b1774;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small_a(a0, a1, a2, a3, a4) (XI_SP(a2) send_global_state_small_a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
