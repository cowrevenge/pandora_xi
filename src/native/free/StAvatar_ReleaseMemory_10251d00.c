/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251d00 */
#define XI_TYPED
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "YmFreeMem_prefixed_10028700.h"

/* not converted yet: SqgxContext_ResetHandles */
#ifdef XI_JUDGE32
#include "SqgxContext_ResetHandles_102825b0.h"
#define SqgxContext_ResetHandles(a0, a2, a3, a4) (SqgxContext_ResetHandles)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void SqgxContext_ResetHandles(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#define SqObject_Release(a0, a2, a3, a4) (SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t StAvatar_ReleaseMemory(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (SqgxContext_ResetHandles((uint32_t)edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    (SqObject_Release((uintptr_t)(&g_1099d200), (uintptr_t)(&g_1099d200), out_ecx, out_edx), 0u);
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    if (g_10669404 != 0)
    {
        ecx = t4;
        edx = t5;
        t6 = g_10669408;
        g_10669400 = 0u;
        (YmFreeMem_prefixed(((void *)(*out_ecx)), t6, t6), 0u);
        g_10669408 = 0u;
        g_10669404 = 0u;
    }
    if (g_10669410 == 0)
    {
        eax = ((uint32_t)g_10669410 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)g_10669410 & 0xffffff00u) | 1u;
        g_1066940c = 0u;
        g_10669410 = 0u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ReleaseMemory(a0, a1, a2, a3, a4) StAvatar_ReleaseMemory((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
