/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100618e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv_100618e0.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask35HideWepControl_2696ymschdecript_cppFv(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    if (ecx != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));

        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;

        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);

        eax = (*out_eax);
        edx = (*out_edx);
    }

    eax = (eax & 0xFFFFFF00u) | 1u;
    *out_edx = edx;
    return eax;
    return eax;
}
