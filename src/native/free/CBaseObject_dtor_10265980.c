/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265980 */
#define XI_TYPED
#include "CBaseObject_dtor_10265980.h"

uintptr_t CBaseObject_dtor(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&g_1067a2a0));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        if (g_1067a29c != 0)
        {
            eax = g_1067a29c;
            XI_CALL_AT(0, (uintptr_t)g_10329130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
            g_1067a29c = 0u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseObject_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseObject_dtor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
