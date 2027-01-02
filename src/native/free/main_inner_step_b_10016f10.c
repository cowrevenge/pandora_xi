/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016f10 */
#define XI_TYPED
#include "main_inner_step_b_10016f10.h"

uintptr_t main_inner_step_b(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_10456a34 != 0)
    {
        if (g_10456a3c == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = g_10456a3c;
            *out_edx = in_edx;
            XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)self, (uintptr_t)0u, (uintptr_t)0u, 0u);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
        XI_CALL_AT(0, (uintptr_t)g_10329130, 0x10u, (uintptr_t)ecx, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_10456a34);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_b(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) main_inner_step_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
