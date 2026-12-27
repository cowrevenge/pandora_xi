/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082180 */
#define XI_TYPED
#include "XiActor_GetEidMatrix_10082180.h"

/* not converted yet: XiActor_build_rotation_matrix */
#ifdef XI_JUDGE32
#include "XiActor_build_rotation_matrix_10027c70.h"
#define XiActor_build_rotation_matrix(a0, a1, a2, a3, a5, a6) (XiActor_build_rotation_matrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiActor_build_rotation_matrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiActor_GetEidMatrix(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = XI_CALL((uintptr_t)((struct o_10082180_2 *)(*out_eax))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = (XiActor_build_rotation_matrix((*out_ecx), uVar1, (*out_edx), 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetEidMatrix(a0, a1, a2, a3, a4) XiActor_GetEidMatrix((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
