/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_c_100bd9f0.h"
#include "YkWndListItem_do_reset_thunk_a_10161070.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_inner_step_c(uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x106218FCu));

    if (self == 0u)
    {
        return 0u;
    }
    const uint32_t arg = (uint32_t)(int32_t)(int16_t)arg_0x4;

    arg_0x4 = (uint32_t)(arg);

    return YkWndListItem_do_reset_thunk_a(XI_CAST(unsigned char *, self), arg, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}
