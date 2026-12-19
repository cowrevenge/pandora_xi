/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100767f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_log_write_line_wrapper_100767f0.h"
#include "chat_log_write_line_100767c0.h"

void chat_log_write_line_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x66u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (chat_log_write_line((*out_ecx), (*out_edx), arg1, t1, arg1, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, arg1, 0u, 0u), 0u);
    return;
}
