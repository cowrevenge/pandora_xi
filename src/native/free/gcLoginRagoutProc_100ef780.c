/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef780 */
#define XI_TYPED
#include "gcLoginRagoutProc_100ef780.h"
#include "gcZoneEnd_100f9db0.h"

void gcLoginRagoutProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-4) gcZoneEnd((*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginRagoutProc(a0, a1, a2, a3) (XI_SP(a0) gcLoginRagoutProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
