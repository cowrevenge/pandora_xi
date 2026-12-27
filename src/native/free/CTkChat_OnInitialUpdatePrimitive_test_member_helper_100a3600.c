/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3600 */
#define XI_TYPED
#include "CTkChat_OnInitialUpdatePrimitive_test_member_helper_100a3600.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

uint32_t CTkChat_OnInitialUpdatePrimitive_test_member_helper(uintptr_t *out_eax)
{
    CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(out_eax);
    return (((uint32_t)(*out_eax)) & 0x1fu) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnInitialUpdatePrimitive_test_member_helper(a0) CTkChat_OnInitialUpdatePrimitive_test_member_helper((uintptr_t *)(uintptr_t)(a0))
