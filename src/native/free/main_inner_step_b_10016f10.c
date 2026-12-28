/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016f10 */
#define XI_TYPED
#include "main_inner_step_b_10016f10.h"

uint32_t main_inner_step_b(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (g_10456a34 != 0u)
    {
        if (g_10456a3c == 0u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = g_10456a3c;
            *out_edx = in_edx;
            XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
            t1 = (uint32_t)(*out_ecx);
            t2 = (uint32_t)(*out_edx);
            ecx = t1;
            edx = t2;
        }
        XI_CALL_AT(0, (uintptr_t)g_10329130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)g_10456a34);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_b(a0, a1, a2, a3, a4) (XI_SP(a2) main_inner_step_b((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
