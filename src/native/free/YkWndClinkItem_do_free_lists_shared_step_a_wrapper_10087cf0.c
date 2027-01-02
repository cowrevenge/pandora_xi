/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087cf0 */
#define XI_TYPED
#include "YkWndClinkItem_do_free_lists_shared_step_a_wrapper_10087cf0.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uint32_t YkWndClinkItem_do_free_lists_shared_step_a_wrapper(struct x_XiDateTime *param1, uintptr_t param2, uint32_t edx, uintptr_t arg_0x8)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t arg_at_8;
    arg_at_8 = arg_0x8;
#endif
    uintptr_t eax = XiAtelMess_fn_10087cb0(param2);
    if (eax == 0)
    {
        eax = 0u;
        return (uint32_t)eax;
    }
    arg_at_8 = eax;
    eax = XiEvent_read_password_digits_shared_step(param1, eax, 0u, eax);
    return (uint32_t)eax;
    return (uint32_t)eax;
}

#undef arg_at_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_do_free_lists_shared_step_a_wrapper(a0, a1, a2, a3, a4) (XI_SP(a3) YkWndClinkItem_do_free_lists_shared_step_a_wrapper((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4)))
