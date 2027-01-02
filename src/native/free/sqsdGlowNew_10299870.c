/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299870 */
#define XI_TYPED
#include "sqsdGlowNew_10299870.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqsdGlow_Init_10299890.h"

void sqsdGlowNew(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102908c0_v26 *uVar1;
    uVar1 = ((struct o_102908c0_v26 *)(XI_AT(-24) sqMemPoolAlloc(0u, 33u, 1u, 100u, (uintptr_t)(&g_103bc06c), 33u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    (sqsdGlow_Init((struct o_10299890_0 *)uVar1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdGlowNew(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqsdGlowNew((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
