/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f280 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnKey_test_member_helper_1020f280.h"

void YkWndSearchMenuZone_OnKey_test_member_helper(struct o_1020f280_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_6c == '\x04')) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnKey_test_member_helper(a0, a1) YkWndSearchMenuZone_OnKey_test_member_helper((struct o_1020f280_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
