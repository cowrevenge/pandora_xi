/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101777a0 */
#define XI_TYPED
#include "PosList_shared_step_101777a0.h"

void PosList_shared_step(void *self, uint32_t in_df, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = g_1065c4d4;
    g_1065c4cc = 1u;
    g_10621c80 = t1;
    if (((int32_t)t1) >= 1800)
    {
        eax = t1;
        t2 = (((uint32_t)eax) - 0x708u) & 0xfffu;
        g_10621c7c = t2;
        eax = t2;
    }
    else
    {
        eax = t1;
        g_10621c7c = 0u;
    }
    *out_eax = eax;
    t3 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    g_10631f1c = t3;
    edi = (uintptr_t)(&g_10631f38);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PosList_shared_step(a0, a1, a2, a3) (XI_SP(a2) PosList_shared_step((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
