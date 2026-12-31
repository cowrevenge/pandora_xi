/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163080 */
#define XI_TYPED
#include "CTkMsgWinData_AddLogString_get_member_helper_10163080.h"

uintptr_t CTkMsgWinData_AddLogString_get_member_helper(struct o_10163070_0 *self)
{
    return (uint32_t)((int32_t)((int16_t)self->f_56_2));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_AddLogString_get_member_helper(a0) ((uint32_t)(uintptr_t)CTkMsgWinData_AddLogString_get_member_helper((struct o_10163070_0 *)(uintptr_t)(a0)))
