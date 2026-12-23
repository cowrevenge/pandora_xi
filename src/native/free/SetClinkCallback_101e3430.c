/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetClinkCallback_101e3430.h"
#include "packet_handler_register_impl_100fc340.h"

uint32_t SetClinkCallback(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    packet_handler_register_impl(0x1eu, 0x101e3460u, 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    packet_handler_register_impl(0x1fu, 0x101e3460u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = packet_handler_register_impl(0x20u, 0x101e3490u, 0u);
    return t5;
    return 0u;
}
