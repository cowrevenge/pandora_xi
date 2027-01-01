/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3430 */
#define XI_TYPED
#include "SetClinkCallback_101e3430.h"

/* not converted yet: packet_handler_register_impl */
#ifdef XI_JUDGE32
#include "packet_handler_register_impl_100fc340.h"
#define packet_handler_register_impl(a0, a1, a2) ((uintptr_t)(uint32_t)(packet_handler_register_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t packet_handler_register_impl(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t SetClinkCallback(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    packet_handler_register_impl(0x1eu, (uintptr_t)c_101e3460, 0u);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
    packet_handler_register_impl(0x1fu, (uintptr_t)c_101e3460, 0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = packet_handler_register_impl(0x20u, (uintptr_t)c_101e3490, 0u);
    return t5;
    return 0u;
}

#undef packet_handler_register_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetClinkCallback(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SetClinkCallback((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
