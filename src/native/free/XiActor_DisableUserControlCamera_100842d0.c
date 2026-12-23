/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100842d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_DisableUserControlCamera_100842d0.h"
#include "XiActorHandle_GetActor_10081550.h"

void XiActor_DisableUserControlCamera(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        }
        else
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            xi_st8(XI_PTR(unsigned char *, t3) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t3) + (178)) & 0xfbu));
            eax = t3;
        }
    }
    XI_GLOBAL(uint8_t, 0x10351220u) = (uint8_t)(0u);
;
    return;
}
