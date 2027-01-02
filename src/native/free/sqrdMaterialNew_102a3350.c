/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3350 */
#define XI_TYPED
#include "sqrdMaterialNew_102a3350.h"
#include "SqrdMaterial_Init_102a33b0.h"
#include "sqMemPoolAlloc_10275da0.h"

void sqrdMaterialNew(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10290930_v48 *uVar1;
    uVar1 = ((struct o_10290930_v48 *)(XI_AT(-24) sqMemPoolAlloc(0u, 32u, 1u, 56u, (uintptr_t)(&g_103bd640), 32u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    (SqrdMaterial_Init((struct o_102a33b0_0 *)uVar1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdMaterialNew(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqrdMaterialNew((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
