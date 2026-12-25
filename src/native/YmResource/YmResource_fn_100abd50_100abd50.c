/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100abd50_100abd50.h"

uint32_t YmResource_fn_100abd50(struct YmResource *self, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t ecx = (uint32_t)(uintptr_t)(self) + 0xFFFFFF3Cu;   /* add ecx, 0xffffff3c */

    *out_ecx = ecx;

    if (ecx != 0u)                        /* test ecx, ecx / je */
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));                  /* mov eax, dword ptr [ecx] */

        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (24));

        /* push 1; call dword ptr [eax + 0x18] */
        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);

        eax = (*out_eax);
        edx = (*out_edx);
    }

    eax = (eax & 0xFFFFFF00u) | 1u;       /* mov al, 1 */

    *out_edx = edx;
    return eax;
    return eax;
}
