/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082180 */
#define XI_TYPED
#include "XiActor_GetEidMatrix_10082180.h"
#include "XiActor_build_rotation_matrix_10027c70.h"

void XiActor_GetEidMatrix(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    uVar1 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)((struct o_10014390_v530 *)(*out_eax)) + 444)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = ((XI_AT(-8) XiActor_build_rotation_matrix((void *)(*out_ecx), uVar1, (*out_edx), 0u, out_eax, out_edx)), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetEidMatrix(a0, a1, a2, a3, a4) (XI_SP(a1) XiActor_GetEidMatrix((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
