/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e0c0 */
#define XI_TYPED
#include "Chn_in_file_chn_a_1027e0c0.h"
#include "Chn_InitDefaults_1027e080.h"
#include "sqMemPoolAlloc_10275da0.h"

void Chn_in_file_chn_a(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1027e0c0_v13 *uVar1;
    uVar1 = ((struct o_1027e0c0_v13 *)(XI_AT(-24) sqMemPoolAlloc(0u, 547u, 1u, 104u, (uintptr_t)(&g_103b46c0), 547u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    (Chn_InitDefaults((uintptr_t)uVar1, (uintptr_t)uVar1), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_in_file_chn_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Chn_in_file_chn_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
