/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "password_window_is_closed_10163310.h"
#include "password_window_is_closed_get_member_helper_1019ed00.h"

uint32_t password_window_is_closed(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t ecx = xi_ld32(self + (12));

    if (ecx == 0u)
    {
        return 1u;
    }

    return (password_window_is_closed_get_member_helper(XI_CAST(uint32_t *, ecx), 0u, &pnx_callee_eax), 0u);
    return 0u;
}
