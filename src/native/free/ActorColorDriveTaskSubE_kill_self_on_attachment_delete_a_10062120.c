/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubE_kill_self_on_attachment_delete_a_10062120.h"

uint32_t ActorColorDriveTaskSubE_kill_self_on_attachment_delete_a(unsigned char *self, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t p = 0u;
p = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    uint32_t eax;

    if (p != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, p) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (24));

        /* Match the register state seen by the callee at the call site. */
        *out_ecx = p;
        *out_eax = eax;
        *out_edx = edx;

        /* push 1; call dword ptr [eax + 0x18] */
        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(p), 1u);

        eax = (*out_eax);
        edx = (*out_edx);
    }
    else
    {
        eax = (*out_eax);
        *out_ecx = p;
    }

    /* mov al, 1 */
    eax = (eax & 0xFFFFFF00u) | 1u;

    *out_edx = edx;
    return eax;
    return eax;
}
