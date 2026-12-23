/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetWalkOffCallBack_100a8c20.h"
#include "XiActorHandle_GetActor_10081550.h"

void SetWalkOffCallBack(uint32_t pnx_entry, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100a8c2eu: eax = (*out_eax); edx = (*out_edx); goto E_100a8c2e;
    case 0x100a8c3au: eax = (*out_eax); edx = (*out_edx); goto E_100a8c3a;
    default: break;
    }
E_100a8c20:
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
E_100a8c2e:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (828))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_100a8c3a:
    *out_edx = edx;
    return;
}
