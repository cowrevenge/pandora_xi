/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a0d0 */
#define XI_TYPED
#include "call_frame_rate_set_divisor_stub_1008a0d0.h"

/* not converted yet: frame_rate_set_divisor */
#ifdef XI_JUDGE32
#include "frame_rate_set_divisor_1008a0e0.h"
#define frame_rate_set_divisor(a0, a1, a2, a3, a5) (frame_rate_set_divisor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#else
extern void frame_rate_set_divisor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void call_frame_rate_set_divisor_stub(uint32_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    (frame_rate_set_divisor(2u, 0u, (*out_edx), 0u, &pnx_callee_ecx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_frame_rate_set_divisor_stub(a0, a1, a2, a3) call_frame_rate_set_divisor_stub((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
