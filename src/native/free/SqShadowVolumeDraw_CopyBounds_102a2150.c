/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2150 */
#define XI_TYPED
#include "SqShadowVolumeDraw_CopyBounds_102a2150.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqgxDlist_Nop_1029bb70.h"

void SqShadowVolumeDraw_CopyBounds(void *param_1, void *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (SqBounds_Copy((struct o_1028d9e0_0 *)((struct o_10290fe0_v137 *)(*out_ecx)), (struct o_1028d9c0_0 *)((struct o_102725c0_1 *)(*out_eax)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (uint32_t)((uint32_t)(SqgxDlist_Nop(), 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_CopyBounds(a0, a1, a2, a3, a4) SqShadowVolumeDraw_CopyBounds((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
