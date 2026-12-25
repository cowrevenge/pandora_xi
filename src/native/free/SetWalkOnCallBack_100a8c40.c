/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetWalkOnCallBack_100a8c40.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t SetWalkOnCallBack(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047D600u), (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));

    if ((*out_eax) == 0u)
    {
        return (*out_eax);
    }

    *out_edx = xi_ld32(XI_PTR(unsigned char *, *out_eax) + (0));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_edx)) + (828))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((*out_eax)), 1u);

    return (*out_eax);
    return 0u;
}
