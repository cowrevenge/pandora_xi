/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b29c0 */
#define XI_TYPED
#include "sqsdAmbientMapNew_102b29c0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqsdAmbientMapNew_step_Init_102b2a30.h"

void sqsdAmbientMapNew(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102b29c0_v13 *uVar1;
    uVar1 = ((struct o_102b29c0_v13 *)(XI_AT(-24) sqMemPoolAlloc(0u, 30u, 1u, 280u, (uintptr_t)(&g_103bfc80), 30u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    (sqsdAmbientMapNew_step_Init((struct o_102b2a30_0 *)uVar1, (struct o_10290930_v48 *)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAmbientMapNew(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqsdAmbientMapNew((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
