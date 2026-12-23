/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGmScitem_forward_helper_100ae390.h"
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"

void RecvGmScitem_forward_helper(uint32_t param, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
arg_0x4 = (uint32_t)(param);
    (RecvGmScitem_forward_helper_step_GetInstance(param, (pnx_esp - 0x8u)), 0u);
}
