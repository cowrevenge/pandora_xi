/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubA_kill_self_on_attachment_delete_10060c20.h"

uint32_t ActorColorDriveTaskSubA_kill_self_on_attachment_delete(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t ecx = (uint32_t)(uintptr_t)(self) + 0xFFFFFFCCu;   /* add ecx, -0x34 */

    if (ecx != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));                 /* mov eax, dword ptr [ecx] */
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (24));

        *out_eax = eax;
        *out_edx = edx;

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);

        eax = (*out_eax);
        edx = (*out_edx);
    }

    *out_edx = edx;
    return (eax & 0xFFFFFF00u) | 1u;     /* mov al, 1 */
    return eax;
}
