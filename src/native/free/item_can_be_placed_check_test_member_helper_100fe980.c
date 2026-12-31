/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe980 */
#define XI_TYPED
#include "item_can_be_placed_check_test_member_helper_100fe980.h"

void item_can_be_placed_check_test_member_helper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(param_2 == 0xe)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_can_be_placed_check_test_member_helper(a0, a1, a2) item_can_be_placed_check_test_member_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
