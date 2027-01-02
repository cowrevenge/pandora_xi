/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064190 */
#define XI_TYPED
#include "script_error_undefined_label_10064190.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

uintptr_t script_error_undefined_label(struct o_10064190_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi)
{
    (script_error_undefined_label_shared_step((struct o_1006ba20_0 *)self), 0u);
    *out_esi = saved_esi;
    self->f_c = (uintptr_t)(&g_10353994);
    self->f_18 = 0u;
    self->f_10 = 0u;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_error_undefined_label(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)script_error_undefined_label((struct o_10064190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
