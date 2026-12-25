/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTaskMng_virtual_call_small_10074ca0.h"

uint32_t CMoTaskMng_virtual_call_small(unsigned char *self, uint32_t entry_eax, uint32_t entry_edx, uint32_t entry_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
uint32_t node = xi_ld32(self + (3408));

    if (node == 0u)
    {
        *out_edx = entry_edx;
        return entry_eax;
    }

    for (;;)
    {
        uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, node) + (0));
        uint32_t next   = xi_ld32(XI_PTR(unsigned char *, node) + (12));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (28));

        *out_eax = vtable;
        *out_ecx = node;
        *out_esi = next;

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(node));

        if (next == 0u)
            break;

        node = next;
    }

    *out_esi = entry_esi;
    return (*out_eax);
    return 0u;
}
