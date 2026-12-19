/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103178ad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_fragment_d_103178ad_103178ad.h"

uint32_t free_EH_prolog_fragment_d_103178ad(uint32_t *ebp, uint32_t *out_eax)
{
    uint32_t a = 0u;
    uint32_t b = 0u;
    uint32_t c = 0u;
    uint32_t d = 0u;
if ((*(uint32_t *)((char *)(ebp) + 32u)) != 0u)
    {
        return (*out_eax);
    }

    a = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    b = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 12u))));
    c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 28u))));
    d = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 24u))));
    const uint32_t eax = pnx_gcall(0x103177cfu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(a), (uint32_t)(uintptr_t)(b), (uint32_t)(uintptr_t)(c), (uint32_t)(uintptr_t)(d));
    *out_eax = eax;
    return eax;
    return eax;
}
