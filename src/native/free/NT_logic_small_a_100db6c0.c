/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db6c0 */
#define XI_TYPED
#include "NT_logic_small_a_100db6c0.h"

/* not converted yet: NT_global_state_small_b */
#ifdef XI_JUDGE32
#include "NT_global_state_small_b_100ef7a0.h"
#define NT_global_state_small_b(a0, a1) (NT_global_state_small_b)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void NT_global_state_small_b(uintptr_t, uintptr_t *);
#endif
void NT_logic_small_a(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    (NT_global_state_small_b((uint32_t)(*out_eax), out_eax), (uint32_t)(*out_eax));
    return;
}

#undef NT_global_state_small_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_logic_small_a(a0, a1, a2, a3) NT_logic_small_a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
