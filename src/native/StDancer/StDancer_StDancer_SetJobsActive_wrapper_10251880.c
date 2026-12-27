/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251880 */
#define XI_TYPED
#include "StDancer_StDancer_SetJobsActive_wrapper_10251880.h"

/* not converted yet: StDancer_SetJobsActive */
#ifdef XI_JUDGE32
#include "StDancer_SetJobsActive_10251810.h"
#define StDancer_SetJobsActive(a0, a1, a2, a3, a4) (StDancer_SetJobsActive)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void StDancer_SetJobsActive(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void StDancer_StDancer_SetJobsActive_wrapper(struct x_StDancer *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1025188e:;
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (StDancer_SetJobsActive((uintptr_t)self, esi, arg1, &pnx_callee_ecx, out_edx), 0u);
    t2 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 24)
    {
        eax = t1;
        edx = t2;
        esi = esi + 1u;
        goto L_1025188e;
    }
    *out_ebx = in_ebx;
    return;
}

#undef StDancer_SetJobsActive

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_StDancer_SetJobsActive_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) StDancer_StDancer_SetJobsActive_wrapper((struct x_StDancer *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
