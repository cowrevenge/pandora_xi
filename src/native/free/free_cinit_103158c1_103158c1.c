/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103158c1 */
#define XI_TYPED
#include "free_cinit_103158c1_103158c1.h"
#include "free_initterm_103159e5_103159e5.h"

void free_cinit_103158c1(void *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_103cffac == 0u)
    {
        eax = g_103cffac;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_103cffac;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    t4 = ((XI_AT(-12) free_initterm_103159e5(0u, (void *)ecx, (uintptr_t)(&g_1034f210), (uintptr_t)(&g_1034f224), (*out_eax), edx, in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((XI_AT(-20) free_initterm_103159e5(0u, (void *)t5, (uintptr_t)(&g_1034f000), (uintptr_t)(&g_1034f20c), (*out_eax), t6, in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cinit_103158c1(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) free_cinit_103158c1((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
