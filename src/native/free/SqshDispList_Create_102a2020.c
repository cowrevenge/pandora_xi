/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2020 */
#define XI_TYPED
#include "SqshDispList_Create_102a2020.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: SqshDispList_Init */
#ifdef XI_JUDGE32
#include "SqshDispList_Init_102a2040.h"
#define SqshDispList_Init(a0, a1, a2, a3) (SqshDispList_Init)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqshDispList_Init(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void SqshDispList_Create(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102a2020_v3 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 72u, (uintptr_t)(&g_103bd498), 32u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102a2020_v3 *)(*out_eax)));
    (SqshDispList_Init((uintptr_t)uVar1, (uintptr_t)((struct o_102a2020_v3 *)(*out_eax)), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef SqshDispList_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshDispList_Create(a0, a1, a2, a3) (XI_SP(a0) SqshDispList_Create((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
