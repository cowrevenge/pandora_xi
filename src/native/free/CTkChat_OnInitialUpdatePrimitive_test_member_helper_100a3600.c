/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnInitialUpdatePrimitive_test_member_helper_100a3600.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

uint32_t CTkChat_OnInitialUpdatePrimitive_test_member_helper(uint32_t *out_eax)
{
*out_eax = (CTkChat_OnDrawPrimitive_call_helper_helper_shared_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    return ((*out_eax) & 0x1fu) ? 1u : 0u;
    return 0u;
}
