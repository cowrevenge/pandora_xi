/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_OnDeleteActor_100aa870.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"

void XiControlActor_OnDeleteActor(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (arg1 != t1)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (arg1 == t4)
    {
        eax = t4;
        edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f58u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
