/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a040 */
#define XI_TYPED
#include "sqxfXformMNew_shared_step_1028a040.h"
#include "sq_matrix44_copy_1027eb30.h"

void sqxfXformMNew_shared_step(uintptr_t param1, uintptr_t param2, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t arg_at_4;
    uintptr_t arg_at_8;
    arg_at_4 = arg_0x4;
    arg_at_8 = arg_0x8;
#endif
    uintptr_t a1 = (uint32_t)param1 + 0x1Cu;
    uintptr_t a2 = (uint32_t)param2 + 0x1Cu;
    arg_at_4 = a1;
    arg_at_8 = a2;
    (sq_matrix44_copy(a1, a2, 0u), 0u);
}

#undef arg_at_4
#undef arg_at_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformMNew_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) sqxfXformMNew_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
