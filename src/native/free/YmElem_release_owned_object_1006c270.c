/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_release_owned_object_1006c270.h"

void YmElem_release_owned_object(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
const uint32_t obj = xi_ld32(self + (4));
    if (obj == 0u)
    {
        return;
    }

    const uint32_t vtbl = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtbl) + (8));

    /* Match the register state at the original call: eax = obj, ecx = vtbl. */
    *out_eax = obj;
    *out_ecx = vtbl;

    /* COM/stdcall-style virtual call: callee pops the pushed object pointer. */
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(obj));
}
