/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087cf0 */
#define XI_TYPED
#include "YkWndClinkItem_do_free_lists_shared_step_a_wrapper_10087cf0.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uintptr_t YkWndClinkItem_do_free_lists_shared_step_a_wrapper(struct o_10001e70_v183 *param1, uintptr_t param2, uint32_t edx, uintptr_t arg_0x8)
{
    XI_ENTER
#ifdef XI_STACK
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t a_8;
    a_8 = arg_0x8;
#endif
    uintptr_t eax = XiAtelMess_fn_10087cb0(param2);
    if (eax == 0)
    {
        eax = 0u;
        return (uint32_t)eax;
    }
    a_8 = eax;
    eax = XiEvent_read_password_digits_shared_step(param1, eax, 0u, eax);
    return eax;
    return eax;
}

#undef a_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_do_free_lists_shared_step_a_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkItem_do_free_lists_shared_step_a_wrapper((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4))))
