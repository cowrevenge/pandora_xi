/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002bc0 */
#define XI_TYPED
#include "main_inner_step_e_10002bc0.h"

void main_inner_step_e(void)
{
    uintptr_t *global = &g_103d3cb8;
    uintptr_t self = *global;
    if (self == 0)
    {
        return;
    }
    uint32_t *vtable = ((struct o_10002bc0_v1 *)self)->f_0;
    uint32_t target = *vtable;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    *global = 0u;
}
