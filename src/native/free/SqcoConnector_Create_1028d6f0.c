/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d6f0 */
#define XI_TYPED
#include "SqcoConnector_Create_1028d6f0.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: SqcoConnector_Init */
#ifdef XI_JUDGE32
#include "SqcoConnector_Init_1028d710.h"
#define SqcoConnector_Init(a0) (SqcoConnector_Init)((uint32_t *)(uintptr_t)(a0))
#else
extern void SqcoConnector_Init(uintptr_t);
#endif
void SqcoConnector_Create(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1028d6f0_v3 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 64u, (uintptr_t)(&g_103ba524), 28u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_1028d6f0_v3 *)(*out_eax)));
    (SqcoConnector_Init((uintptr_t)uVar1), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef SqcoConnector_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqcoConnector_Create(a0, a1, a2, a3) (XI_SP(a0) SqcoConnector_Create((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
