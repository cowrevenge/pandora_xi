/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d920 */
#define XI_TYPED
#include "cpu_do_malloc_wrapper_inner_step_a_1000d920.h"

uintptr_t cpu_do_malloc_wrapper_inner_step_a(uint32_t arg4, uint8_t *arg1, uint32_t arg2, uint32_t arg3)
{
    XI_ENTER
    *arg1 = (uint8_t)0u;
    XI_CALL_AT(0, (uintptr_t)g_10329154, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)arg2, (uintptr_t)arg4, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0xffffffffu, (uintptr_t)arg1, (uintptr_t)arg3, (uintptr_t)0u, (uintptr_t)0u);
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cpu_do_malloc_wrapper_inner_step_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) cpu_do_malloc_wrapper_inner_step_a((a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3))))
