/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251d00 */
#define XI_TYPED
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "SqObject_Release_10285760.h"
#include "YmFreeMem_prefixed_10028700.h"

/* not converted yet: SqgxContext_ResetHandles */
#ifdef XI_JUDGE32
#include "SqgxContext_ResetHandles_102825b0.h"
#ifdef XI_STACK
#define SqgxContext_ResetHandles(sp, a0, a2, a3, a4) (SqgxContext_ResetHandles)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define SqgxContext_ResetHandles(sp, a0, a2, a3, a4) (SqgxContext_ResetHandles)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void SqgxContext_ResetHandles(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqgxContext_ResetHandles(sp, ...) (SqgxContext_ResetHandles)(__VA_ARGS__)
#endif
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
    t1 = (SqgxContext_ResetHandles(-8, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    (XI_AT(-12) SqObject_Release((*out_edx), (uintptr_t)(&g_1099d200), out_ecx, out_edx));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    if ((*(&g_10669158.f_2ac)) != 0)
    {
        ecx = t4;
        edx = t5;
        t6 = *((uintptr_t *)&g_10669158.p_2b0);
        *((uintptr_t *)&g_10669158.p_2a8) = 0u;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), t6);
        *((uintptr_t *)&g_10669158.p_2b0) = 0u;
        *(&g_10669158.f_2ac) = 0u;
    }
    if ((*((uintptr_t *)&g_10669158.p_2b8)) == 0)
    {
        eax = ((uint32_t)(*((uintptr_t *)&g_10669158.p_2b8)) & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)(*((uintptr_t *)&g_10669158.p_2b8)) & 0xffffff00u) | 1u;
        *((uintptr_t *)&g_10669158.p_2b4) = 0u;
        *((uintptr_t *)&g_10669158.p_2b8) = 0u;
    }
    return eax;
}

#undef SqgxContext_ResetHandles

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ReleaseMemory(a0, a1, a2, a3, a4) (XI_SP(a2) StAvatar_ReleaseMemory((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
