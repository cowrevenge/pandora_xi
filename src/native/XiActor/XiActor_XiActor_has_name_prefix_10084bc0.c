/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_has_name_prefix_10084bc0.h"

uint32_t XiActor_XiActor_has_name_prefix(struct XiActor *self, uint32_t ecx, uint32_t *out_ecx)
{
    uint32_t eax = 0u;
eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->atel_work)));
    if (eax == 0u)
    {
        /* xor al, al with eax already zero */
        return 0u;
    }

    /* xor ecx, ecx */
    *out_ecx = 0u;

    uint16_t w = xi_ld16(XI_PTR(unsigned char *, eax) + (528));

    /* setne cl: cx was zero, so cl is 1 iff the word is nonzero */
    uint32_t cl = (w != 0u) ? 1u : 0u;

    /* Preserve the exact final ecx state as well, in case it is observed. */
    *out_ecx = cl;

    /* mov al, cl: preserve the high bytes of eax */
    eax = (eax & 0xFFFFFF00u) | cl;

    return eax;
    return eax;
}
