/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMovie_UpdateIfPresent_inner_step_1021d960.h"

uint32_t CXiMovie_UpdateIfPresent_inner_step(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t r, uint32_t *out_eax, uint32_t *out_ecx)
{
const uint32_t obj = xi_ld32(self + (20));

    if (obj == 0u)
    {
        return 1u;
    }

    const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (28));

    /* Preserve the register state the original has at the call site. */
    *out_eax = obj;
    *out_ecx = vtable;

    /* Original: push eax; call dword ptr [ecx + 0x1c]
       No caller-side stack cleanup is present, so the callee pops the argument. */
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(obj));


    /* test eax, eax / jge: signed comparison */
    if ((int32_t)r >= 0)
    {
        return (r & 0xFFFFFF00u) | 1u;
    }

    /* xor al, al: clears only the low byte */
    return r & 0xFFFFFF00u;
    return 0u;
}
