/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100852f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_100852f0_100852f0.h"

void XiActor_fn_100852f0(uint32_t in_esi, uint32_t node, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_esi)
{
*out_esi = (XI_GLOBAL(uint32_t, 0x1047d578u));

    node = *out_esi;

    while (node != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, node) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (396));

        *out_eax = vtable;
        *out_esi = node;

        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(node));

        node = xi_ld32(XI_PTR(unsigned char *, node) + (84));
        *out_esi = node;
    }

    *out_esi = saved_esi;
}
