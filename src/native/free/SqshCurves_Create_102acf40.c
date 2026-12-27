/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acf40 */
#define XI_TYPED
#include "SqshCurves_Create_102acf40.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: SqshCurves_Init */
#ifdef XI_JUDGE32
#include "SqshCurves_Init_102acf60.h"
#define SqshCurves_Init(a0, a1, a2, a3) (SqshCurves_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqshCurves_Init(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void SqshCurves_Create(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102acf40_v3 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 108u, (uintptr_t)(&g_103bef68), 36u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102acf40_v3 *)(*out_eax)));
    (SqshCurves_Init((uintptr_t)uVar1, (uintptr_t)((struct o_102acf40_v3 *)(*out_eax)), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef SqshCurves_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_Create(a0, a1, a2, a3) (XI_SP(a0) SqshCurves_Create((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
