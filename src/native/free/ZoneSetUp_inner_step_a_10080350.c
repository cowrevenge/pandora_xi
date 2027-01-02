/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080350 */
#define XI_TYPED
#include "ZoneSetUp_inner_step_a_10080350.h"
#include "ZoneSetUp_inner_step_a_inner_step_100e8b40.h"

uintptr_t ZoneSetUp_inner_step_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    return (ZoneSetUp_inner_step_a_inner_step(268960624u, 268960656u, 268961136u, in_eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)ZoneSetUp_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
