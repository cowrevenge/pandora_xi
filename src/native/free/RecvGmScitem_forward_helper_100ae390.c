/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGmScitem_forward_helper_100ae390.h"
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"

void RecvGmScitem_forward_helper(uint32_t param, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
arg_0x4 = (uint32_t)(param);
    (RecvGmScitem_forward_helper_step_GetInstance(param), 0u);
}
