/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100767c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_log_write_line_100767c0.h"

void chat_log_write_line(uint32_t arg2, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t t1;
;
    arg_0x4 = (uint32_t)(arg_0x4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
    arg_0x5 = (uint32_t)(0u);
    arg_0x6 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)(arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (4)), 0u, 1u, 0u);
    return;
}
