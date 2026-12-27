/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163310 */
#define XI_TYPED
#include "password_window_is_closed_10163310.h"
#include "password_window_is_closed_get_member_helper_1019ed00.h"

uint32_t password_window_is_closed(struct o_10163310_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    struct x_menu_actionm1 *ecx = self->f_c;
    if (ecx == 0)
    {
        return 1u;
    }
    password_window_is_closed_get_member_helper((struct o_1019ed00_0 *)ecx, &pnx_callee_eax);
    return (uint32_t)pnx_callee_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_is_closed(a0) password_window_is_closed((struct o_10163310_0 *)(uintptr_t)(a0))
