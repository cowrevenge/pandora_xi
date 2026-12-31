/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071c90 */
#define XI_TYPED
#include "YmResource_GetYmObject_10071c90.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: YmScheduler_dtor */
#ifdef XI_JUDGE32
#include "YmScheduler_dtor_10071de0.h"
#ifdef XI_STACK
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YmScheduler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmScheduler_dtor(sp, ...) (YmScheduler_dtor)(__VA_ARGS__)
#endif
uintptr_t YmResource_GetYmObject(struct o_10071a40_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((uint32_t)YmScheduler_dtor(-8, (uintptr_t)self, eax, edx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)self, &pnx_callee_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef YmScheduler_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_GetYmObject(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_GetYmObject((struct o_10071a40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
