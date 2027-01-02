/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026df00 */
#define XI_TYPED
#include "sqxfXformTD_Create_1026df00.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqxfXformTD_Init_1026df20.h"

void sqxfXformTD_Create(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1026df00_v14 *uVar1;
    uVar1 = ((struct o_1026df00_v14 *)(XI_AT(-24) sqMemPoolAlloc(0u, 28u, 1u, 124u, (uintptr_t)(&g_103b1040), 28u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    ((XI_AT(-28) sqxfXformTD_Init(((void *)(*out_ecx)), (uintptr_t)uVar1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_Create(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqxfXformTD_Create((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
