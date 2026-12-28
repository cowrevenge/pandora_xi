/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299700 */
#define XI_TYPED
#include "sqsdCartoon_Create_10299700.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: SqrdMaterial_Init_wrapper */
#ifdef XI_JUDGE32
#include "SqrdMaterial_Init_wrapper_10299720.h"
#define SqrdMaterial_Init_wrapper(a0, a1, a2, a3) (SqrdMaterial_Init_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqrdMaterial_Init_wrapper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqsdCartoon_Create(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10298ec0_v13 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 88u, (uintptr_t)(&g_103bbfc8), 28u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10298ec0_v13 *)(*out_eax)));
    (SqrdMaterial_Init_wrapper((uintptr_t)uVar1, (uintptr_t)((struct o_10298ec0_v13 *)(*out_eax)), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef SqrdMaterial_Init_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdCartoon_Create(a0, a1, a2, a3) (XI_SP(a0) sqsdCartoon_Create((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
