/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_e_10002bc0.h"

void main_inner_step_e()
{
const uint32_t global = 0x103d3cb8u;
    const uint32_t self = xi_ld32(XI_PTR(unsigned char *, global) + (0));

    if (self == 0u)
    {
        return;
    }

    const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, self) + (0));
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (0));

    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(self), 1u);

    xi_st32(XI_PTR(unsigned char *, global) + (0), (uint32_t)(0u));
}
