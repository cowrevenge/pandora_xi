/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251d00 */
#define XI_TYPED
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "SqObject_Release_10285760.h"
#include "SqgxContext_ResetHandles_102825b0.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t StAvatar_ReleaseMemory(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) SqgxContext_ResetHandles((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    (XI_AT(-12) SqObject_Release((*out_edx), (uintptr_t)(&g_1099d200), out_ecx, out_edx));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_78c)) != 0)
    {
        ecx = t4;
        edx = t5;
        t6 = *((uintptr_t *)&g_10668c78.a_0[0].p_790);
        *((uintptr_t *)&g_10668c78.a_0[0].p_788) = 0u;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), t6);
        *((uintptr_t *)&g_10668c78.a_0[0].p_790) = 0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_78c) = 0u;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_798)) == 0)
    {
        eax = ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_798)) & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_798)) & 0xffffff00u) | 1u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_794) = 0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_798) = 0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ReleaseMemory(a0, a1, a2, a3, a4) (XI_SP(a2) StAvatar_ReleaseMemory((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
