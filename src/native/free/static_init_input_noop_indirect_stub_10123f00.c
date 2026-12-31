/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123f00 */
#define XI_TYPED
#include "static_init_input_noop_indirect_stub_10123f00.h"
#include "call_atexit_stub_i_10123f20.h"
#include "input_noop_indirect_10123f10.h"

void static_init_input_noop_indirect_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (input_noop_indirect(), 0u);
    (XI_AT(0) call_atexit_stub_i((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_input_noop_indirect_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_input_noop_indirect_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
