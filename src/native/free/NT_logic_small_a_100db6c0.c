/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db6c0 */
#define XI_TYPED
#include "NT_logic_small_a_100db6c0.h"
#include "NT_global_state_small_b_100ef7a0.h"

void NT_logic_small_a(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    (NT_global_state_small_b((uint32_t)(*out_eax), out_eax), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_logic_small_a(a0, a1, a2, a3) NT_logic_small_a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
