/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetClinkCallback_101e3430.h"
#include "packet_handler_register_impl_100fc340.h"

uint32_t SetClinkCallback(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    packet_handler_register_impl(0x1eu, 0x101e3460u, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    *out_ecx = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    packet_handler_register_impl(0x1fu, 0x101e3460u, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t5 = packet_handler_register_impl(0x20u, 0x101e3490u, 0u);
    return t5;
    return 0u;
}
