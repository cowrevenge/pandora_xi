/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorBase_ReleaseQueued_10081a30.h"
#include "XiActor_GetHead_10085240.h"

uint32_t ActorBase_ReleaseQueued(uint32_t edx, uint32_t obj, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XiActor_GetHead((uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    while (obj != 0u)
    {
        uint32_t edx = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, edx) + (24));

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(obj), 1u);

        *out_eax = (XiActor_GetHead((uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        obj = (*out_eax);
    }

    return 0u;
    return 0u;
}
