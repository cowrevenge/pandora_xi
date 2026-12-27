/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102536c0 */
#define XI_TYPED
#include "call_XiInfoRead_stub_a_102536c0.h"

/* not converted yet: XiInfoRead */
#ifdef XI_JUDGE32
#include "XiInfoRead_102532c0.h"
#define XiInfoRead(a0, a1, a2, a3) (XiInfoRead)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiInfoRead(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void call_XiInfoRead_stub_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XiInfoRead(2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}

#undef XiInfoRead

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_XiInfoRead_stub_a(a0, a1, a2) call_XiInfoRead_stub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
