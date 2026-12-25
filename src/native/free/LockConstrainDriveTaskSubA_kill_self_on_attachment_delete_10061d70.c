/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockConstrainDriveTaskSubA_kill_self_on_attachment_delete_10061d70.h"

uint32_t LockConstrainDriveTaskSubA_kill_self_on_attachment_delete(unsigned char *self, uint32_t eax, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    *out_ecx = ecx;

    if (ecx != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (24));

        *out_eax = eax;

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);

        eax = (*out_eax);
    }

    eax = (eax & 0xFFFFFF00u) | 1u;
    *out_eax = eax;

    return eax;
    return eax;
}
