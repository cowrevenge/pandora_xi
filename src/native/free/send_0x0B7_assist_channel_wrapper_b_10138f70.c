/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0B7_assist_channel_wrapper_b_10138f70.h"
#include "send_0x0B7_assist_channel_100e3650.h"

void send_0x0B7_assist_channel_wrapper_b(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = send_0x0B7_assist_channel(arg1, 0x26u, 0u, 0x1034f2b8u, 0u, arg1, in_ecx, &pnx_callee_eax, &pnx_callee_ecx);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
