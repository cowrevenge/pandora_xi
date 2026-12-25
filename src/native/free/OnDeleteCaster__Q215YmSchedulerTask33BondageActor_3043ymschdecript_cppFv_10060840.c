/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCaster__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv_10060840.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t adjusted = 0u;
adjusted = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    *out_ecx = adjusted;

    if (adjusted != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, adjusted) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (24));

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(adjusted), 1u);

        eax = (*out_eax);
        edx = (*out_edx);
    }

    eax = (eax & 0xFFFFFF00u) | 0x00000001u;

    *out_eax = eax;
    *out_edx = edx;

    return eax;
    return eax;
}
